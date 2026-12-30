// FUN_0c05b9f0 @ 0xc05b9f0  (thumb)

undefined4 FUN_0c05b9f0(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  undefined8 uVar5;
  byte bStack_23;
  byte bStack_22;
  byte abStack_21 [5];
  
  if (param_2 == 0) {
    gattc_discover_timeout(param_1,0x10021,1,&bStack_22);
    gattc_discover_timeout(param_1,0x1001f,1,&bStack_23);
    bVar1 = bStack_23 & 0xc;
    gattc_discover_timeout(param_1,2,1,abStack_21);
    if ((bVar1 == 0) && (-1 < (int)((uint)abStack_21[0] << 0x1f))) {
      abStack_21[0] = abStack_21[0] | 1;
      FUN_0c057d80(param_1,2,1,abStack_21);
      notification_outdated(bStack_22 & 0xf);
      FUN_0c06e82c();
    }
    bStack_23 = bStack_23 & 0xfc;
    FUN_0c057d80(param_1,0x1001f,1,&bStack_23);
    __eq(param_1);
  }
  else {
    gattc_discover_timeout(param_1,0x1001f,1,&bStack_23);
    bVar2 = bStack_23;
    bVar1 = bStack_23 & 3;
    bVar4 = bStack_23 & 3;
    if ((bVar4 == 2) || ((bStack_23 & 8) != 0)) {
      uVar3 = 0;
    }
    else {
      gattc_discover_timeout(param_1,0x10021,1,&bStack_22);
      uVar3 = notification_outdated(bStack_22 & 0xf);
      __len(param_1);
    }
    gattc_discover_timeout(param_1,0x1001f,1,&bStack_23);
    bStack_23 = bStack_23 & 0xfc | 2;
    FUN_0c057d80(param_1,0x1001f,1,&bStack_23);
    FUN_0c06e82c(200);
    if (bVar4 != 2) {
      if ((bVar2 & 8) == 0) {
        if (200 < uVar3) {
          FUN_0c06e82c(uVar3 - 200);
        }
        FUN_0c057f68(param_1);
      }
      if (bVar1 == 0) {
        uVar5 = FUN_0c043d90();
        *(undefined8 *)(param_1 + 0x1a8) = uVar5;
      }
    }
    gattc_discover_timeout(param_1,2,1,abStack_21);
    abStack_21[0] = abStack_21[0] & 0xfe;
    FUN_0c057d80(param_1,2,1,abStack_21);
    if (*(char *)(param_1 + 0x58) == '\0') {
      FUN_0c0426ac(0,param_1 + 0x28,&UNK_0c0db8c1,param_1,*(uint *)(param_1 + 0x48) / 100,0);
      return 0;
    }
  }
  FUN_0c481da0(param_1 + 0x28);
  return 0;
}


