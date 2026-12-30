// FUN_0c396320 @ 0xc396320  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c396320(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uVar4 = uRam200cc58c;
  iStack_58 = param_1 + 0x1c;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined1 *)(param_1 + 0x1ac) = 0;
  iStack_54 = param_1 + 0x5c;
  FUN_0c36f73c(uVar4,&UNK_0c459719,&iStack_58,1);
  FUN_0c36f73c(uRam200cc588,&UNK_0c459719,&iStack_58,1);
  FUN_0c130d20(6,0x2cb76c44,0x2cb767a4,
               (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) * -0x49249249);
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_38 = 1;
  iStack_40 = 0;
  uStack_30 = 0;
  iStack_3c = 0;
  uStack_34 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  iVar5 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar6 = iStack_28 / 1000;
  iStack_40 = uStack_30 * 1000000 + uVar6;
  iStack_3c = iStack_2c +
              (((iVar5 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar5) -
              (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
              (uint)CARRY4(uStack_30 * 999999,uStack_30) +
              ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar6);
  if (*(short *)(param_2 + 8) == 5) {
    uVar1 = *(undefined1 *)(param_2 + 0x10);
    FUN_0c130d20(7,0x2cb76c5c,0x2cb767a4,uVar1);
    uStack_38._0_2_ = CONCAT11(uVar1,(undefined1)uStack_38);
  }
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x8c),&iStack_40,uRam2cd11340);
  Read_Authenticated_Payload_Timeout(param_1);
  iVar5 = *(int *)(param_1 + 0x1c);
  uVar6 = *(uint *)(param_1 + 0x20);
  if (iVar5 + 0x46U < uVar6) {
    puVar7 = (undefined4 *)0x46;
    *(uint *)(param_1 + 0x34) = iVar5 + 0x46U;
  }
  else {
    puVar7 = (undefined4 *)(uVar6 - iVar5);
    uVar4 = 0;
    *(uint *)(param_1 + 0x34) = uVar6;
    uVar8 = 0;
    iStack_50 = 0;
    iStack_4c = 0;
    iStack_48 = 0;
    if (puVar7 == (undefined4 *)0x0) {
      iVar2 = 0;
      goto LAB_0c396436;
    }
    if ((int)puVar7 < 0) {
      heapcheck();
      *puVar7 = uVar4;
      puVar7[1] = uVar8;
      puVar7[2] = &iStack_58;
      uRam00000000 = uVar8;
      piRam00000004 = &iStack_58;
      *(int *)(param_1 + 0x78) = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar2 = FUN_0c689664(puVar7);
  iStack_50 = iVar2;
  iStack_48 = (int)puVar7 + iVar2;
  func_0x0c4c8db0(iVar2,iVar5,puVar7);
  iStack_4c = (int)puVar7 + iVar2;
LAB_0c396436:
  iVar5 = iStack_4c;
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  iVar3 = FUN_0c394b60(&iStack_50,&uStack_30,1);
  uVar6 = uStack_30;
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb76c88,0x2cb767a4,0);
    uVar4 = extraout_r1_00;
    uVar6 = uStack_30;
  }
  else {
    FUN_0c9fdc5c(*(undefined4 *)(param_1 + 0x18),10,uStack_30,iVar3,&UNK_0c454cd1,param_1);
    uVar4 = extraout_r1;
  }
  iVar3 = FUN_0c1245e8(*(undefined4 *)(param_1 + 0x7c),uVar4,1,0);
  if (iVar3 == 0) {
    FUN_0c130d20(7,0x2cb76cbc,0x2cb767a4);
  }
  else {
    puVar7 = (undefined4 *)FUN_0c1245bc();
    uVar8 = *puVar7;
    puVar7 = (undefined4 *)FUN_0c1245bc();
    uVar4 = FUN_0c1306fc(*puVar7);
    FUN_0c130d20(3,0x2cb76ca0,0x2cb767a4,uVar8,uVar4);
  }
  if (uVar6 != 0) {
    FUN_0c688864(uVar6,iStack_28 - uVar6);
  }
  if (iVar2 != 0) {
    FUN_0c688864(iVar2,iVar5 - iVar2);
  }
  return;
}


