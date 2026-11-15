//  @ 0xc2fe6dc  (thumb)

uint * FUN_0c2fe6dc(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *unaff_r4;
  uint *puVar5;
  uint *unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  undefined4 uVar6;
  bool in_NG;
  char in_CY;
  char in_OV;
  undefined8 uVar7;
  
  if ((bool)in_CY) {
    unaff_r4 = (uint *)(0xc00000 - (int)param_1);
  }
  piVar1 = param_1;
  if (in_NG) {
    piVar1 = (int *)((int)param_1 * -3);
    *param_1 = param_3;
  }
  uVar6 = 0xc06d222;
  uVar7 = func_0x0b46a144(piVar1);
  uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
  puVar2 = (undefined4 *)uVar7;
  if ((bool)in_OV) {
    param_3 = (int)puVar2 + (uint)(byte)in_CY + param_4;
  }
  if (in_NG != (bool)in_OV) {
    unaff_r8 = unaff_r8 + 0xd98;
  }
  if (!(bool)in_CY) {
    *(undefined4 *)(param_3 + -0x9d0) = uVar6;
  }
  if (in_NG) {
    in_CY = (uint *)0xe2ffffff < unaff_r5;
    in_OV = SCARRY4((int)unaff_r5,0x1d000000);
    unaff_r4 = unaff_r5 + 0x7400000;
    in_NG = (int)unaff_r4 < 0;
  }
  puVar4 = unaff_r4;
  puVar5 = unaff_r5;
  if (in_NG) {
    puVar5 = (uint *)((int)unaff_r5 - (unaff_r8 >> 0x1e));
    puVar4 = (uint *)((int)unaff_r4 - (*unaff_r5 >> 5));
    *unaff_r4 = (uint)puVar4;
  }
  if (in_NG == (bool)in_OV) {
    software_interrupt(0x460e);
  }
  if (in_CY == '\0') {
    if (param_4 != 0) {
      func_0x0c4349f0(*puVar2,uVar3,param_4);
      puVar4[2] = 0;
      *puVar4 = 0;
    }
    func_0x0c4349f0(puVar4[1],puVar4[2] + unaff_r6,(int)puVar5 - puVar4[2]);
    puVar4[3] = (puVar4[3] + puVar4[2]) - (int)puVar5;
    puVar4[1] = (int)puVar5 + (puVar4[1] - puVar4[2]);
  }
  else {
    func_0x0c4349f0(*puVar2,uVar3,puVar5);
    puVar4[2] = puVar4[2] - (int)puVar5;
    *puVar4 = *puVar4 + (int)puVar5;
  }
  return puVar5;
}


