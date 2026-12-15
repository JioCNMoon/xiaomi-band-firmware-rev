// FUN_0c5dfbfc @ 0xc5dfbfc  (thumb)

void FUN_0c5dfbfc(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  uStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  FUN_0ca61a5c(1,&uStack_40);
  uVar1 = iStack_38 / 1000000;
  iVar3 = uStack_40 * 1000 + uVar1;
  iVar4 = ((iStack_3c +
           ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
            (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 | uStack_40 * 0x7d >> 0x1d) +
          ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar1);
  uVar5 = FUN_0ca9d35c(param_2[4]);
  uVar6 = FUN_0ca9d35c(param_2[3]);
  uVar7 = FUN_0ca9d35c(param_2[2]);
  uVar8 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
  FUN_0c5a24ac(param_1,0,0x2cc3da9c);
  uVar5 = FUN_0ca9dd58(*param_2,param_2[1],1000,0,iVar3,iVar4,uVar8,uVar7,uVar6,uVar5);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  func_0x0c595be8(param_2[2],param_2[3],param_2[4],*(undefined4 *)(param_1 + 0x2c),uVar2,(int)uVar5,
                  uVar2);
  return;
}


