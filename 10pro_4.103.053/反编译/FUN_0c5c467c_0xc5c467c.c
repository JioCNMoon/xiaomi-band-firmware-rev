// FUN_0c5c467c @ 0xc5c467c  (thumb)

void FUN_0c5c467c(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined8 uStack_40;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar2 = FUN_0cad84b0(param_2[2],param_2[3],param_2[4]);
    iVar3 = FUN_0cad853c(*(undefined4 *)(param_1 + 8));
    uVar1 = (undefined1)iVar3;
    if (0 < iVar2) {
      if (iVar3 == *(char *)(param_1 + 0x28)) {
        FUN_0c5c453c(param_1,iVar3);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc3a544,0x2cc3a494,(int)*(char *)(param_1 + 0x28),iVar3);
        *(undefined1 *)(param_1 + 0x28) = uVar1;
        uStack_40._0_4_ = 0;
        uStack_40._4_4_ = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        FUN_0ca61a5c(2,&uStack_40);
        *(uint *)(param_1 + 0x24) = (uint)uStack_40;
        **(undefined1 **)(param_1 + 0x18) = uVar1;
        uVar5 = (uint)*(byte *)(param_1 + 0x1c);
        if (uVar5 == 0) {
          uStack_50 = uVar5;
          uStack_4c = uVar5;
          uStack_48 = uVar5;
          uStack_44 = uVar5;
          uStack_40._0_4_ = uVar5;
          uStack_40._4_4_ = uVar5;
          uStack_38 = uVar5;
          uStack_34 = uVar5;
          FUN_0ca61a5c(1,&uStack_40);
          uVar7 = (uint)uRam2ce0a764;
          iVar2 = uStack_40._4_4_ +
                  ((((uStack_40._4_4_ << 5 | (uint)uStack_40 >> 0x1b) - uStack_40._4_4_) -
                   (uint)((uint)uStack_40 * 0x20 < (uint)uStack_40)) * 0x200 |
                  (uint)uStack_40 * 0x1f >> 0x17) +
                  (uint)CARRY4((uint)uStack_40 * 0x3e00,(uint)uStack_40);
          uVar5 = (int)uStack_38 / 1000;
          uStack_50 = (uint)uStack_40 * 1000000 + uVar5;
          uStack_4c = uStack_40._4_4_ +
                      (((iVar2 * 0x40 | (uint)uStack_40 * 0x3e01 >> 0x1a) - iVar2) -
                      (uint)((uint)uStack_40 * 0xf8040 < (uint)uStack_40 * 0x3e01)) +
                      (uint)CARRY4((uint)uStack_40 * 999999,(uint)uStack_40) +
                      ((int)uVar5 >> 0x1f) + (uint)CARRY4((uint)uStack_40 * 1000000,uVar5);
          uStack_48 = CONCAT31(uStack_48._1_3_,uVar1);
          uVar5 = FUN_0c287554(*(undefined4 *)(param_1 + 0xc),&uStack_50,uVar7);
          if (uVar5 != uVar7) {
            puVar4 = (undefined4 *)FUN_0ca40254();
            FUN_0ca4ef40(3,0,0x2cc3a560,0x2cc3a494,0xffffffff,*puVar4);
          }
        }
      }
    }
    uStack_40 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    uStack_38 = param_2[2];
    uStack_30 = param_2[4];
    uStack_34 = param_2[3];
    pcVar6 = *(code **)(*(int *)(param_1 + 0x18) + 4);
    if (pcVar6 != (code *)0x0) {
      uStack_2c = uVar1;
      (*pcVar6)(*(undefined4 *)(*(int *)(param_1 + 0x18) + 8),&uStack_40);
    }
  }
  return;
}


