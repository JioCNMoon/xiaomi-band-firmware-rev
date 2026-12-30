// FUN_0c14e91c @ 0xc14e91c  (thumb)

undefined4 FUN_0c14e91c(undefined4 param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar7;
  byte *pbStack_34;
  undefined1 auStack_30 [24];
  byte *pbVar6;
  
  pbVar7 = param_2 + param_3;
  pbVar5 = param_2;
  do {
    pbVar6 = pbVar5;
    if (pbVar7 <= pbVar6) break;
    pbVar5 = pbVar6 + 1;
  } while (-1 < (char)*pbVar6);
  if ((uint)((int)pbVar6 - (int)param_2) < 0x40000000) {
    if (pbVar6 == pbVar7) {
      uVar2 = FUN_0c14ebb4(param_1,param_2);
    }
    else {
      iVar3 = FUN_0c14e910(param_1,auStack_30);
      if (iVar3 == 0) {
        FUN_0c14e67a(auStack_30,param_2,(int)pbVar6 - (int)param_2);
LAB_0c14e982:
        for (; pbVar6 < pbVar7; pbVar6 = pbVar6 + 1) {
          if ((char)*pbVar6 < '\0') {
            uVar4 = switch_watchface_position(pbVar6,(int)pbVar7 - (int)pbVar6,&pbStack_34);
            pbVar5 = pbStack_34;
            if (0xffff < uVar4) {
              if (uVar4 < 0x110000) {
                FUN_0c14e5ce(auStack_30,(uVar4 - 0x10000 >> 10) + 0xd800);
                uVar4 = (uVar4 & 0x3ff) + 0xdc00;
                goto LAB_0c14e9ba;
              }
              do {
                pbVar5 = pbVar6 + 1;
                pbVar1 = pbVar5;
                if (0x3f < (*pbVar6 ^ 0x80)) goto LAB_0c14e9fa;
                pbVar6 = pbVar5;
              } while (pbVar7 != pbVar5);
              goto LAB_0c14ea0c;
            }
            goto LAB_0c14e9ba;
          }
          FUN_0c14e63a(auStack_30,*pbVar6);
        }
        uVar2 = FUN_0c14efb0(auStack_30);
      }
      else {
        FUN_0c14b038(auStack_30);
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = FUN_0c14da0e(param_1,0x2c65e02f);
  }
  return uVar2;
  while (pbVar1 = pbVar5 + 1, (*pbVar5 ^ 0x80) < 0x40) {
LAB_0c14e9fa:
    pbVar5 = pbVar1;
    if (pbVar7 <= pbVar5) break;
  }
LAB_0c14ea0c:
  uVar4 = 0xfffd;
LAB_0c14e9ba:
  FUN_0c14e5ce(auStack_30,uVar4);
  pbVar6 = pbVar5;
  goto LAB_0c14e982;
}


