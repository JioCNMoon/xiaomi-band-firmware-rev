// FUN_0c937d3c @ 0xc937d3c  (thumb)

undefined8 FUN_0c937d3c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    uVar7 = 0;
  }
  else {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    uVar5 = *param_1;
    uVar6 = param_1[1];
    uVar7 = *(undefined8 *)(param_1 + 2);
    uVar8 = FUN_0ca9d40c(uVar5,uVar6,uVar1,uVar2);
    uStack_58 = (undefined4)uVar7;
    uStack_54 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar7 = FUN_0ca9d40c(uStack_58,uStack_54,uVar3,uVar4);
    uVar7 = FUN_0ca9d0a0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                         (int)((ulonglong)uVar7 >> 0x20));
    uVar8 = FUN_0ca9d40c(uVar1,uVar2,uStack_58,uStack_54);
    uVar9 = FUN_0ca9d40c(uVar5,uVar6,uVar3,uVar4);
    FUN_0ca9d09c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                 (int)((ulonglong)uVar9 >> 0x20));
  }
  return uVar7;
}


