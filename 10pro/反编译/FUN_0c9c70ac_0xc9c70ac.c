// FUN_0c9c70ac @ 0xc9c70ac  (thumb)

int * FUN_0c9c70ac(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  int param_7)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  piVar3 = (int *)SQRT1_2(0x48);
  if (piVar3 == (int *)0x0) {
    FUN_0c130d20(3,0x2ccb23c8,0x2cb8991c,0x2cdbd810);
LAB_0c9c72a2:
    piVar3 = (int *)0x0;
  }
  else {
    func_0x0ca00c08(piVar3 + 2,0,0x40);
    *piVar3 = (int)piRam200eb87c;
    piVar3[1] = 0x200eb87c;
    piRam200eb87c[1] = (int)piVar3;
    piRam200eb87c = piVar3;
    if (param_3 == 0) {
      piVar3[3] = param_1;
      piVar3[4] = param_2;
      piVar3[6] = param_5;
      piVar3[0xe] = 0;
      piVar3[0xf] = 0;
      piVar3[2] = param_6;
      piVar3[5] = param_4;
      piVar3[0x11] = param_7;
      *(undefined1 *)((int)piVar3 + 0x42) = 1;
    }
    else {
      iVar4 = FUN_0c9d54c4(param_1,param_2,param_3);
      if (iVar4 == 0) {
        FUN_0c130d20(3,0x2ccb23f0,0x2cb8991c,0x2cdbd810,param_3);
LAB_0c9c72b4:
        iVar4 = *piVar3;
        *(int *)piVar3[1] = iVar4;
        *(int *)(iVar4 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
        if (piVar3[0xd] != 0) {
          FUN_0c4061e8();
          piVar3[0xd] = 0;
        }
        FUN_0c4061e8(piVar3);
        goto LAB_0c9c72a2;
      }
      if (*(ushort *)(iVar4 + 10) != 0) {
        iVar9 = SQRT1_2((uint)*(ushort *)(iVar4 + 10) * 0x14);
        piVar3[0xd] = iVar9;
        if (iVar9 == 0) {
          FUN_0c130d20(3,0x2ccb2418,0x2cb8991c,0x2cdbd810);
          if (*(short *)(iVar4 + 10) != 0) {
            uVar7 = 0;
            do {
              sVar2 = *(short *)(*(int *)(iVar4 + 0xc) + uVar7 * 2);
              if (sVar2 == 0) {
                func_0x0ca00ae8(param_5,&UNK_0ca86f99);
              }
              else {
                FUN_0c9c0d0c(param_4,sVar2,param_5);
              }
              uVar7 = uVar7 + 1;
            } while ((uVar7 & 0xffff) < (uint)*(ushort *)(iVar4 + 10));
          }
          FUN_0c9d54f4(param_1,param_2,param_3);
          goto LAB_0c9c72b4;
        }
      }
      piVar3[3] = param_1;
      piVar3[4] = param_2;
      piVar3[2] = param_6;
      piVar3[0xe] = param_3;
      piVar3[0xf] = iVar4;
      piVar3[6] = param_5;
      piVar3[5] = param_4;
      piVar3[0x11] = param_7;
      uVar6 = *(ushort *)(iVar4 + 10);
      if (uVar6 != 0) {
        uVar7 = 0;
        do {
          while( true ) {
            *(undefined2 *)(piVar3[0xd] + uVar7 * 0x14 + 2) =
                 *(undefined2 *)(*(int *)(iVar4 + 0xc) + uVar7 * 2);
            iVar10 = uVar7 * 2;
            iVar9 = uVar7 * 0x14;
            if (*(short *)(*(int *)(iVar4 + 0xc) + uVar7 * 2) == 0) break;
            iVar5 = FUN_0c9c0e00();
            *(undefined1 *)(piVar3[0xd] + uVar7 * 0x14) = 0;
            *(undefined1 *)(piVar3[0xd] + iVar9 + 4) = *(undefined1 *)(iVar5 + 8);
            *(undefined1 *)(piVar3[0xd] + iVar9 + 0x11) = *(undefined1 *)(iVar5 + 9);
            *(undefined1 *)(piVar3[0xd] + iVar9 + 0x13) = *(undefined1 *)(iVar5 + 10);
            if (*(char *)(iVar5 + 8) == '\0') {
              *(undefined4 *)(piVar3[0xd] + iVar9 + 0xc) = *(undefined4 *)(iVar5 + 4);
            }
            else if (*(char *)(iVar5 + 8) == '\x01') {
              FUN_0c130d20(4,0x2ccb2440,0x2cb8991c,0x2cdbd810);
            }
            uVar7 = uVar7 + 1;
            FUN_0c9c0b74(param_4,*(undefined2 *)(*(int *)(iVar4 + 0xc) + iVar10),param_5,
                         &UNK_0ca87001,0,piVar3);
            uVar6 = *(ushort *)(iVar4 + 10);
            if ((uint)uVar6 <= (uVar7 & 0xffff)) goto LAB_0c9c71ce;
          }
          uVar6 = *(ushort *)(iVar4 + 10);
          uVar7 = uVar7 + 1;
        } while ((uVar7 & 0xffff) < (uint)uVar6);
      }
LAB_0c9c71ce:
      *(ushort *)(piVar3 + 0xc) = uVar6;
      uVar7 = (uint)*(ushort *)(iVar4 + 0x10);
      if (uVar7 != 0) {
        uVar8 = 0;
        iVar9 = *(int *)(iVar4 + 0x14);
        while( true ) {
          cVar1 = *(char *)(uVar8 * 0xc4 + iVar9 + 1);
          while (cVar1 != '\x01') {
            uVar8 = uVar8 + 1;
            if (uVar7 <= (uVar8 & 0xffff)) goto LAB_0c9c7100;
            cVar1 = *(char *)(uVar8 * 0xc4 + iVar9 + 1);
          }
          *(undefined1 *)(piVar3 + 7) = 1;
          *(undefined1 *)(piVar3 + 8) = 0;
          func_0x0ca000c0(param_5,2);
          func_0x0ca002d0(param_5,&UNK_0ca86f99,0,piVar3);
          uVar8 = uVar8 + 1;
          uVar7 = (uint)*(ushort *)(iVar4 + 0x10);
          if (uVar7 <= (uVar8 & 0xffff)) break;
          iVar9 = *(int *)(iVar4 + 0x14);
        }
      }
    }
LAB_0c9c7100:
    FUN_0c9c6c90(piVar3);
  }
  return piVar3;
}


