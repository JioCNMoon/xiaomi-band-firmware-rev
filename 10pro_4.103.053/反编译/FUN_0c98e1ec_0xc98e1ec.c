// FUN_0c98e1ec @ 0xc98e1ec  (thumb)

undefined4
FUN_0c98e1ec(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 *param_5)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  char cVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined2 *puVar8;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  if ((iRam2011db14 == 0) ||
     (puVar5 = (undefined4 *)ps_record_2(1,0x7f8), puVar5 == (undefined4 *)0x0)) {
    return 0xffffffff;
  }
  uVar1 = *param_5;
  cVar7 = param_5[8];
  *(undefined1 *)(puVar5 + 2) = param_2;
  puVar5[3] = param_1;
  *puVar5 = param_3;
  puVar5[1] = param_4;
  *(undefined1 *)(puVar5 + 5) = uVar1;
  if (cVar7 != '\0') {
    cVar7 = param_5[9];
  }
  puVar8 = *(undefined2 **)(param_5 + 4);
  *(char *)((int)puVar5 + 0x15) = cVar7;
  iVar6 = FUN_0ca57fd4(*puVar8);
  puVar5[6] = iVar6;
  if (iVar6 != 0) {
    func_0x0c595e30(iVar6,puVar8 + 1,*puVar8);
    uVar2 = **(ushort **)(param_5 + 4);
    *(undefined2 *)(puVar5 + 8) = 2000;
    puVar5[7] = (uint)uVar2;
    iVar6 = FUN_0ca57fd4(0x48);
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2ccf1420);
    }
    else {
      *(undefined4 *)(iVar6 + 0x40) = 0xc98d90d;
      *(undefined4 *)(iVar6 + 0x44) = 0xc98cd3d;
      FUN_0c27ac14(iVar6,puVar5);
      uVar3 = FUN_0c27b8c0();
      iVar4 = FUN_0c27e734(uVar3,iVar6,0xc9892a5,0xc989289,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                           unaff_r8,in_lr);
      if (iVar4 == 0) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccf1444);
      FUN_0ca57f88(iVar6);
    }
    return 0xffffffff;
  }
  FUN_0ca57f88(puVar5);
  return 0xffffffff;
}


