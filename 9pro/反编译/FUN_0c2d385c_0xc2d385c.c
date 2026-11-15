//  @ 0xc2d385c  (thumb)

void FUN_0c2d385c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar3;
  undefined4 *unaff_r6;
  undefined4 *puVar4;
  undefined4 unaff_r7;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 in_d23;
  
  *unaff_r6 = param_1;
  unaff_r6[1] = param_3;
  unaff_r6[2] = unaff_r4;
  unaff_r6[3] = unaff_r5;
  unaff_r6[4] = unaff_r7;
  uVar1 = *(undefined4 *)(param_3 + 8);
  uVar2 = *(undefined4 *)(param_3 + 0xc);
  uVar3 = *(undefined4 *)(param_3 + 0x10);
  puVar4 = *(undefined4 **)(param_3 + 0x14);
  uVar5 = *(undefined4 *)(param_3 + 0x18);
  param_3 = param_3 + 0x1c;
  *puVar4 = uVar1;
  puVar4[1] = param_3;
  puVar4[2] = puVar4;
  puVar4[3] = uVar5;
  *puVar4 = uVar1;
  puVar4[1] = uVar2;
  puVar4[2] = uVar3;
  puVar4[3] = puVar4;
  puVar4[4] = uVar5;
  *puVar4 = uVar1;
  puVar4[1] = param_3;
  puVar4[2] = uVar2;
  puVar4[3] = puVar4;
  puVar4[4] = uVar5;
  puVar6 = (undefined4 *)(uint)*(byte *)((int)puVar4 + 0xb);
  FloatVectorCompareGreaterThan(in_d23,in_d23,2);
  *puVar6 = 0xd;
  puVar6[1] = param_3;
  if (param_2 == 0x12) {
    func_0x0c06b0e8(6,0x2c6e02ca,0x2c6e4987,0x2c6e0d79,(uint)puVar4 >> 0x10,uVar3,puVar6 + 2);
    if (iRam200d0294 != 0) {
      func_0x0c1c2cf2();
      func_0x0c1bc880(iRam200d0294);
      uRam200d0224 = 0;
      iRam200d019c = 0;
      uRam200d0228 = func_0x0c0645e0(0x2c6de000);
      uRam200d022c = func_0x0c0645e0(0x2c6de002);
      FUN_0c2d3778();
      if (iRam200d019c != 0) {
        func_0x0c1bbaba(iRam200d019c,1);
      }
    }
  }
  return;
}


