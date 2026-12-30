// FUN_0c1b5938 @ 0xc1b5938  (thumb)

void FUN_0c1b5938(int param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  FUN_0c06b0e8(6,0x2c67b7ef,0x2c67af66,param_3);
  uVar1 = CONCAT44(uRam200bee10._4_4_,(undefined4)uRam200bee10);
  if (param_2 != 0x2c6763d0) goto LAB_0c1b596a;
  if (param_3 == 1) {
    if (*(char *)(param_1 + 0x90) != '\0') {
      if ((uRam200bee20 & 3) != 0) {
        FUN_0c06b0e8(6,0x2c67baef,0x2c67af66);
        FUN_0c1b27e8(param_1);
      }
      uRam200bee10 = create_worldclock_list();
      FUN_0c1b43ac(param_1,1);
      FUN_0c18795c(param_1,0x2c67c6e8,0,0,0);
      uRam200bee20 = uRam200bee20 | 2;
      uVar1 = uRam200bee10;
      goto LAB_0c1b596a;
    }
    uVar2 = 0x2c67bad9;
  }
  else {
    uVar1 = CONCAT44(uRam200bee10._4_4_,(undefined4)uRam200bee10);
    if (param_3 != 0) goto LAB_0c1b596a;
    if (*(char *)(param_1 + 0x90) != '\0') {
      if ((uRam200bee20 & 3) == 0) {
        FUN_0c1b43ac(param_1,0);
        FUN_0c1879ac(param_1,0x2c67c6e8,0);
      }
      uVar1 = CONCAT44(uRam200bee10._4_4_,(undefined4)uRam200bee10);
      uRam200bee20 = uRam200bee20 | 1;
      goto LAB_0c1b596a;
    }
    uVar2 = 0x2c67bb02;
  }
  FUN_0c06b0e8(6,uVar2,0x2c67af66);
  uVar1 = CONCAT44(uRam200bee10._4_4_,(undefined4)uRam200bee10);
LAB_0c1b596a:
  uRam200bee10._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200bee10._0_4_ = (undefined4)uVar1;
  return;
}


