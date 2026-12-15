// FUN_0c35185c @ 0xc35185c  (thumb)

/* WARNING: Instruction at (ram,0x0c3518d8) overlaps instruction at (ram,0x0c3518d6)
    */

int FUN_0c35185c(int param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  uint *puStack_54;
  int iStack_50;
  uint *puStack_4c;
  undefined1 *puStack_48;
  uint uStack_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [24];
  
  uVar10 = *param_3;
  uVar1 = func_0x0c5975d8(uVar10);
  iVar2 = FUN_0ca4eea8(param_1,uVar10,uVar1);
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar6 = (uint)*(ushort *)((int)param_3 + 6);
  if ((ushort)param_3[1] <= uVar6) {
    uVar12 = 0xc3518bf;
    uVar13 = FUN_0ca3dfe4(0x2cbfb150,0x196,0);
    puVar5 = (uint *)((ulonglong)uVar13 >> 0x20);
    iVar4 = (int)uVar13;
    puStack_54 = param_3;
    if (iVar4 == 0) {
      puStack_54 = puVar5;
    }
    iVar11 = (int)puVar5 * 6;
    iStack_50 = param_1;
    puStack_4c = (uint *)uVar10;
    puStack_48 = auStack_30;
    uStack_34 = uVar12;
    piVar3 = (int *)FUN_0ca57fd4(iVar11 + 0xc);
    if (piVar3 != (int *)0x0) {
      iVar7 = 0;
      *piVar3 = iVar4;
      *(short *)(piVar3 + 1) = (short)((ulonglong)uVar13 >> 0x20);
      piVar3[2] = iVar11;
      *(undefined2 *)((int)piVar3 + 6) = 0;
      FUN_0c54c5f8(0xc35185d,piVar3);
      if (puVar5 != (uint *)0x0) {
        piVar8 = piVar3;
        do {
          piVar9 = (int *)((int)piVar8 + 6);
          iVar7 = iVar4;
          FUN_0ca46938(iVar2,0x7f,0x2cbc5044,iVar4,*(undefined1 *)((int)piVar8 + 0x11),
                       (char)piVar8[4],*(undefined1 *)((int)piVar8 + 0xf),
                       *(undefined1 *)((int)piVar8 + 0xe),*(undefined1 *)((int)piVar8 + 0xd),
                       (char)piVar8[3]);
          FUN_0c54bedc(iVar2);
          piVar8 = piVar9;
        } while (piVar9 != (int *)(iVar11 + (int)piVar3));
      }
      FUN_0ca57f88(piVar3);
      puStack_48 = (undefined1 *)iStack_50;
      puStack_4c = puStack_54;
      iStack_50 = iVar7;
      uVar1 = FUN_0c27b8c0();
      iVar2 = FUN_0ca58054(0x4c);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x48) = 0;
        *(undefined4 *)(iVar2 + 0x40) = 0xc35143d;
        *(undefined4 *)(iVar2 + 0x44) = 0;
        *(int *)iVar2 = iVar2;
        iVar4 = FUN_0c27e734(uVar1,iVar2,&UNK_0c352ac5,&UNK_0c352a89);
        if (iVar4 == 0) {
          return iVar2;
        }
        FUN_0ca57f88(iVar2);
      }
      return 0;
    }
    iVar2 = FUN_0c367338(3);
    if (iVar2 != 0) {
      puStack_48 = (undefined1 *)iStack_50;
      puStack_4c = puStack_54;
      uStack_34 = uVar6;
      iVar2 = FUN_0ca4efc4();
      if (iVar2 != 0) {
        puStack_54 = &uStack_34;
        iVar2 = FUN_0c9fbb04(3,0,0x2cbfb19c,&puStack_54);
      }
      return iVar2;
    }
    return 0;
  }
  iVar2 = func_0x0c5975d8(*param_3);
  FUN_0ca4ecfc(auStack_2c,param_1 + iVar2,0x12);
  iVar2 = FUN_0c347cb4(auStack_2c,(int)param_3 + uVar6 * 6 + 0xc);
  *(short *)((int)param_3 + 6) = *(short *)((int)param_3 + 6) + 1;
  return iVar2;
}


