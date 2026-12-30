// FUN_0c00c124 @ 0xc00c124  (thumb)

undefined4 FUN_0c00c124(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_1 == 0) {
    uVar1 = 5;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x50);
    uVar4 = *(uint *)(param_1 + 0x54);
    if (param_4 <= uVar4 && (uint)(uVar5 <= param_3) <= param_4 - uVar4) {
      uVar7 = *(uint *)(param_1 + 0x980);
      uVar6 = *(uint *)(param_1 + 0x984);
      if (param_4 <= uVar6 && (uint)(uVar7 <= param_3) <= param_4 - uVar6) {
        uVar1 = func_0x0c029344(param_3,param_4,1000000000,0);
        uVar2 = func_0x0c029344(uVar7,uVar6,1000000000,0);
        uVar3 = func_0x0c029344(uVar5,uVar4,1000000000,0);
        func_0x0c0295c4(2,0x2009ef00,0x2009fe37,(int)cRam2cd5489a,0x2009ef00,uVar3,uVar2,uVar1);
        *(uint *)(param_1 + 0x50) = param_3;
        *(uint *)(param_1 + 0x54) = param_4;
        *(uint *)(param_1 + 0x980) = param_3;
        *(uint *)(param_1 + 0x984) = param_4;
      }
    }
    uVar1 = 3;
  }
  return uVar1;
}


