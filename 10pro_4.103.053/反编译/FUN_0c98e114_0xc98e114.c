// FUN_0c98e114 @ 0xc98e114  (thumb)

undefined4
FUN_0c98e114(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 *param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  if ((iRam2011db14 != 0) &&
     (puVar5 = (undefined4 *)ps_record_2(1,0x1b8), puVar5 != (undefined4 *)0x0)) {
    uVar1 = *param_5;
    puVar6 = *(undefined2 **)(param_5 + 8);
    puVar5[3] = param_1;
    *(undefined1 *)(puVar5 + 2) = param_2;
    *puVar5 = param_3;
    puVar5[1] = param_4;
    *(undefined1 *)(puVar5 + 5) = uVar1;
    if (puVar6 != (undefined2 *)0x0) {
      func_0x0c595e30((int)puVar5 + 0x95,puVar6 + 1,*puVar6);
      puVar5[0x2a] = (uint)**(ushort **)(param_5 + 8);
    }
    if (*(int *)(param_5 + 4) != 0) {
      FUN_0ca4ecfc((int)puVar5 + 0x15,*(int *)(param_5 + 4),0x80);
    }
    iVar2 = FUN_0ca57fd4(0x48);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccf1420);
    }
    else {
      *(undefined4 *)(iVar2 + 0x40) = 0xc98e069;
      *(undefined4 *)(iVar2 + 0x44) = 0xc98cdd1;
      FUN_0c27ac14(iVar2,puVar5);
      uVar3 = FUN_0c27b8c0();
      iVar4 = FUN_0c27e734(uVar3,iVar2,0xc9892a5,0xc989289,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                           unaff_r8,in_lr);
      if (iVar4 == 0) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccf1444);
      FUN_0ca57f88(iVar2);
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


