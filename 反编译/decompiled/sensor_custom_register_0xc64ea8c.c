/* sensor_custom_register @ 0xc64ea8c */

void sensor_custom_register
               (undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  undefined2 unaff_r8;
  
  *(undefined4 *)((int)unaff_r7 + 0xe) = unaff_r4;
  *unaff_r7 = param_1;
  *(undefined2 *)(unaff_r7 + 1) = param_3;
  *(undefined2 *)(unaff_r7 + 2) = unaff_r8;
  *(undefined2 *)((int)unaff_r7 + 10) = param_4;
  *(undefined2 *)(unaff_r7 + 3) = param_4;
  uVar2 = unaff_r5[1];
  uVar3 = unaff_r5[2];
  uVar4 = unaff_r5[3];
  uVar1 = *(undefined2 *)(unaff_r5 + 4);
  *(undefined4 *)((int)unaff_r7 + 0x16) = *unaff_r5;
  *(undefined4 *)((int)unaff_r7 + 0x1a) = uVar2;
  *(undefined4 *)((int)unaff_r7 + 0x1e) = uVar3;
  *(undefined4 *)((int)unaff_r7 + 0x22) = uVar4;
  uVar4 = uRam0c64ead0;
  uVar3 = uRam0c64eacc;
  uVar2 = uRam0c64eac8;
  *(undefined2 *)((int)unaff_r7 + 0x26) = uVar1;
  func_0x0c130d74(6,uVar4,uVar3,uVar2);
  func_0x0c7180d8();
  return;
}

