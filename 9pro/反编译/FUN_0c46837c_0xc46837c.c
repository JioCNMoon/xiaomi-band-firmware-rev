// FUN_0c46837c @ 0xc46837c  (thumb)

void FUN_0c46837c(char *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 int param_6)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  ushort *puVar6;
  int *piVar7;
  uint uVar8;
  
  if ((((param_1 != (char *)0x0) && (*param_1 != '\0')) && (param_1[1] != '\0')) &&
     (piVar7 = *(int **)(param_1 + 0x2c), piVar7 != (int *)0x0)) {
    if (*(ushort *)(piVar7 + 4) <= *(ushort *)((int)piVar7 + 0x12)) {
      FUN_0c3f1060(param_1,0x11,piVar7,piVar7);
      *(undefined1 *)piVar7 = 0;
      *(undefined1 *)((int)piVar7 + 1) = 0;
      *(undefined1 *)((int)piVar7 + 2) = 0;
      *(undefined1 *)((int)piVar7 + 3) = 0;
      *(undefined1 *)(piVar7 + 1) = 0;
      *(undefined1 *)((int)piVar7 + 5) = 0;
      *(undefined1 *)((int)piVar7 + 6) = 0;
      *(undefined1 *)((int)piVar7 + 7) = 0;
      *(undefined1 *)(piVar7 + 2) = 0;
      *(undefined1 *)((int)piVar7 + 9) = 0;
      *(undefined1 *)((int)piVar7 + 10) = 0;
      *(undefined1 *)((int)piVar7 + 0xb) = 0;
      *(undefined1 *)(piVar7 + 3) = 0;
      *(undefined1 *)((int)piVar7 + 0xd) = 0;
      *(undefined1 *)((int)piVar7 + 0xe) = 0;
      *(undefined1 *)((int)piVar7 + 0xf) = 0;
      *(undefined1 *)((int)piVar7 + 0x12) = 0;
      *(undefined1 *)((int)piVar7 + 0x13) = 0;
      piVar7 = *(int **)(param_1 + 0x2c);
    }
    uVar2 = *(ushort *)((int)piVar7 + 0x12);
    puVar6 = *(ushort **)((int)piVar7 + 0x16);
    if (uVar2 == 0) {
      *piVar7 = param_3;
      piVar7[1] = param_4;
      *puVar6 = uVar2;
    }
    else {
      uVar8 = param_3 - piVar7[2];
      iVar5 = (int)uVar8 >> 0x1f;
      if ((int)(iVar5 + (uint)(0xffff7fff < uVar8)) < 0 !=
          (SCARRY4(iVar5,0) != SCARRY4(iVar5,(uint)(0xffff7fff < uVar8)))) {
        iVar5 = -1;
        uVar8 = 0xffff8000;
      }
      if ((int)(uint)(uVar8 < 0x8000) <= iVar5) {
        uVar8 = 0x7fff;
      }
      puVar6[(uint)uVar2 * 3] = (ushort)uVar8;
    }
    piVar7[3] = param_4;
    piVar7[2] = param_3;
    puVar6[(uint)*(ushort *)((int)piVar7 + 0x12) * 3 + 2] = (ushort)param_5;
    puVar6[(uint)*(ushort *)((int)piVar7 + 0x12) * 3 + 1] = (ushort)((uint)param_5 >> 0x10);
    sVar4 = *(short *)((int)piVar7 + 0x12);
    bVar1 = param_1[2];
    if (bVar1 != 0) {
      iVar5 = 0;
      do {
        iVar3 = iVar5 + (uint)(ushort)((ushort)bVar1 * sVar4);
        *(short *)(*(int *)((int)piVar7 + 0x1a) + iVar3 * 4 + 2) =
             (short)*(undefined4 *)(param_6 + (short)iVar5 * 4);
        *(short *)(*(int *)((int)piVar7 + 0x1a) + iVar3 * 4) =
             (short)((uint)*(undefined4 *)(param_6 + (short)iVar5 * 4) >> 0x10);
        iVar5 = (int)(char)((char)iVar5 + '\x01');
      } while (iVar5 < (int)(uint)(byte)param_1[2]);
      sVar4 = *(short *)((int)piVar7 + 0x12);
    }
    *(short *)((int)piVar7 + 0x12) = sVar4 + 1;
    return;
  }
  return;
}


