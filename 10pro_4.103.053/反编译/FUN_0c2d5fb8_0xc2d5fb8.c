// FUN_0c2d5fb8 @ 0xc2d5fb8  (thumb)

undefined1 FUN_0c2d5fb8(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 auStack_2c [2];
  
  iVar1 = FUN_0c2c53fc();
  uStack_34 = 0;
  iStack_30 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_0c2c5a74(iVar1,0,*param_2,0x208);
    if (iVar2 == 0) {
      iVar2 = FUN_0c2c5508(iVar1,7,&uStack_34,0);
      if (iVar2 == 0) {
        iVar2 = FUN_0c2c5508(iVar1,8,&iStack_30,0);
        uVar5 = 0;
        if ((iVar2 == 0) && (iStack_30 != 0)) {
          FUN_0c29f0b4();
          FUN_0c29f0b4(uStack_34);
          FUN_0c2c5414(iVar1);
          return 0;
        }
        iVar2 = FUN_0ca4eed4(uStack_34,0x2f);
        if (iVar2 != 0) {
          if (*(char *)(iVar2 + 1) != '\0') goto LAB_0c2d5fec;
          iVar2 = iVar2 + 1;
        }
        iVar3 = FUN_0ca4eed4(param_3,0x2f);
        if (iVar3 == 0) {
          iVar4 = FUN_0ca4eed4(param_3,0x5c);
          if (iVar4 != 0) goto LAB_0c2d605e;
        }
        else {
          iVar4 = FUN_0ca4eed4(iVar3,0x5c);
          if (iVar4 == 0) {
            param_3 = iVar3 + 1;
          }
          else {
LAB_0c2d605e:
            param_3 = iVar4 + 1;
          }
        }
        iVar3 = FUN_0c29edac(param_1,param_3,0);
        if (iVar3 != 0) {
          if (iVar2 == 0) {
            iVar4 = FUN_0c2b2178(0x2cc2c19c,uStack_34,iVar3);
          }
          else {
            iVar4 = FUN_0c2b2178(0x2cbf3b7c,uStack_34,iVar3);
          }
          FUN_0c29f0b4(iVar3);
          if (iVar4 != 0) {
            iVar2 = FUN_0c2c5a74(iVar1,7,iVar4,0);
            FUN_0ca57f88(iVar4);
            if ((iVar2 == 0) && (iVar2 = FUN_0c2c5508(iVar1,0,auStack_2c,4), iVar2 == 0)) {
              FUN_0ca57f88(*param_2);
              *param_2 = auStack_2c[0];
              goto LAB_0c2d5fec;
            }
            goto joined_r0x0c2d60b2;
          }
        }
      }
      else {
        uVar6 = iVar2 - 1U & 0xff;
        if (uVar6 < 0x1e) {
          uVar5 = *(undefined1 *)(uVar6 + 0x2cd99030);
          goto LAB_0c2d5fec;
        }
      }
    }
    else {
joined_r0x0c2d60b2:
      uVar6 = iVar2 - 1U & 0xff;
      if (uVar6 < 0x1e) {
        uVar5 = *(undefined1 *)(uVar6 + 0x2cd99030);
        goto LAB_0c2d5fec;
      }
    }
  }
  uVar5 = 3;
LAB_0c2d5fec:
  FUN_0c2c5414(iVar1);
  FUN_0c29f0b4(uStack_34);
  return uVar5;
}


