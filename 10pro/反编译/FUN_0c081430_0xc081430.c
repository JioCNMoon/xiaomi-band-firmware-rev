// FUN_0c081430 @ 0xc081430  (thumb)

void FUN_0c081430(int param_1,int *param_2,int *param_3,int param_4,uint param_5,code *param_6)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  bool bVar5;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if ((((((0x1f < param_5) && (param_5 != 0x61c)) && (1 < param_5 - 0x115f)) &&
       (((param_5 != 0x2003 && (3 < param_5 - 0x180b)) &&
        ((4 < param_5 - 0x200b && ((7 < param_5 - 0x2028 && (0x10 < param_5 - 0x205f)))))))) &&
      (param_5 != 0xfeff)) && (param_5 != 0xf8ff)) {
    puVar2 = (uint *)param_2[4];
    puVar4 = &uStack_38;
    if (puVar2 == (uint *)0x0) {
      param_2[4] = (int)puVar4;
      iVar3 = FUN_0c09d018(param_4,puVar4,param_5);
      if (iVar3 == 0) {
        FUN_0c0a9fa0(2,0x2cb35188,0x24c,0x2cce0834,0x2cb351d4,param_5);
      }
    }
    else {
      uStack_38 = *puVar2;
      uStack_34 = puVar2[1];
      uStack_30 = puVar2[2];
      uStack_2c = puVar2[3];
      uStack_28 = puVar2[4];
      uStack_24 = puVar2[5];
    }
    uVar1 = uStack_30 & 0xffff;
    if ((uVar1 != 0) && (uStack_34 >> 0x10 != 0)) {
      if (uStack_2c._2_1_ == '\t') {
        iVar3 = (int)(*(int *)(param_4 + 0xc) - uVar1) / 2;
      }
      else {
        iVar3 = (*(int *)(param_4 + 0xc) - *(int *)(param_4 + 0x10)) - uVar1;
      }
      iStack_48 = (int)uStack_30._2_2_ + *param_3;
      iStack_40 = (uStack_34 >> 0x10) + iStack_48 + -1;
      iStack_44 = (iVar3 + param_3[1]) - (int)(short)uStack_2c;
      iStack_3c = uVar1 + iStack_44 + -1;
      FUN_0c0a77f0(&iStack_48,-param_2[7],-param_2[8]);
      iVar3 = FUN_0c0a7c38(&iStack_48,*(undefined4 *)(param_1 + 8),0);
      if (((iVar3 == 0) || (param_2[3] == 0)) ||
         (iVar3 = FUN_0c0a7c38(param_2[3],*(undefined4 *)(param_1 + 8),0), iVar3 == 0)) {
        uVar1 = uStack_38;
        if (uStack_38 != 0) {
          iVar3 = 0;
          if ((uStack_2c >> 0x10 & 0xff) - 1 < 8) {
            iVar3 = FUN_0c07ed5c(param_2[9],0,uStack_34._2_2_,uStack_30 & 0xffff,0);
            if (iVar3 == 0) {
              if (param_2[9] != 0) {
                FUN_0c07ee04(param_2[9],0);
              }
              uVar1 = uStack_30 & 0xffff;
              if ((uStack_34 >> 0x10) * uVar1 < 0x40) {
                uVar1 = uVar1 << 1;
              }
              iVar3 = FUN_0c07eba4(0x2010325c,uStack_34 >> 0x10,uVar1,0xe,0);
              *(undefined2 *)(iVar3 + 6) = (undefined2)uStack_30;
              param_2[9] = iVar3;
            }
          }
          iVar3 = FUN_0c09cff4(puVar4,iVar3);
          *param_2 = iVar3;
          if (iVar3 == 0) {
            uVar1 = 0;
          }
          else {
            uVar1 = uStack_2c >> 0x10 & 0xff;
          }
        }
        *(char *)(param_2 + 1) = (char)uVar1;
        param_2[2] = (int)&iStack_48;
        (*param_6)(param_1,param_2,0);
        FUN_0c09d000(param_2[4]);
      }
    }
    puVar2 = (uint *)param_2[4];
    bVar5 = puVar2 == puVar4;
    if (bVar5) {
      puVar2 = (uint *)0x0;
    }
    if (bVar5) {
      param_2[4] = (int)puVar2;
    }
  }
  return;
}


