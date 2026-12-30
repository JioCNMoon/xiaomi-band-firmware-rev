// FUN_0c6fa288 @ 0xc6fa288  (thumb)

int FUN_0c6fa288(int *param_1,int param_2,undefined4 param_3,int param_4,uint *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [4];
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 auStack_94 [28];
  undefined1 auStack_78 [36];
  undefined1 auStack_54 [16];
  undefined1 auStack_44 [24];
  
  uStack_98 = 0;
  func_0x0c4c8980(auStack_94,0,0x1c);
  uStack_ac = 0;
  uVar1 = FUN_0c6f9194(param_1,&uStack_ac);
  FUN_0c6f9060(uVar1,0x2cccc99a,10);
  iVar8 = *param_1;
  FUN_0c6f909a(auStack_a8);
  FUN_0c6f9240(auStack_78);
  FUN_0c6f9240(auStack_54);
  iVar2 = FUN_0c6f9070(iVar8 + 0x30);
  iVar3 = FUN_0c6f9e94(*(int *)(param_2 + 0x60) + iVar2 * 2);
  if (iVar3 == 0) {
    iVar8 = -4;
  }
  else {
    iVar4 = FUN_0c6f9e94(*(undefined4 *)(param_2 + 0x60));
    if (iVar4 == 0) {
      iVar8 = -4;
    }
    else {
      FUN_0c6f93a4(auStack_78,param_2,iVar2,param_2 + 0x20,iVar2);
      iVar8 = FUN_0c6f9d5c(iVar8,auStack_54,auStack_78,param_3);
      if (-1 < iVar8) {
        FUN_0c6f940a(iVar3,auStack_b4,iVar3 + iVar2,auStack_b0,auStack_54,iVar2);
        iVar8 = FUN_0c6f9ddc(iVar3,iVar2 << 1,iVar4,*(undefined4 *)(param_2 + 0x60));
        if (-1 < iVar8) {
          FUN_0c6f905c(auStack_a8,iVar4,*(undefined4 *)(param_2 + 0x60));
          iVar5 = FUN_0c6f9092(auStack_a8,uVar1);
          if (iVar5 == 0) {
            iVar8 = -5;
          }
          else {
            pbVar6 = (byte *)(param_2 + 100);
            for (uVar7 = 0; uVar7 < *(uint *)(param_2 + 0x60); uVar7 = uVar7 + 1) {
              *(byte *)(param_4 + uVar7) = *pbVar6 ^ *(byte *)(iVar4 + uVar7);
              pbVar6 = pbVar6 + 1;
            }
            *param_5 = *(uint *)(param_2 + 0x60);
            FUN_0c6f906c(iVar3,auStack_b4,auStack_54,iVar2);
            func_0x0c4c8db0(iVar3 + iVar2,param_4,*param_5);
            FUN_0c6f906c(*param_5 + iVar2 + iVar3,auStack_b0,auStack_44,iVar2);
            FUN_0c6fad48(iVar3,iVar2 * 2 + *param_5,&uStack_98);
            iVar2 = FUN_0c6fc8e8(&uStack_98,param_2 + 0x40,0x20);
            if (iVar2 != 0) {
              iVar8 = -6;
            }
          }
        }
      }
      FUN_0c6f90a4(auStack_a8);
      FUN_0c6f931c(auStack_78);
      FUN_0c6f931c(auStack_54);
      FUN_0c6f9ea0(iVar4);
    }
    FUN_0c6f9ea0(iVar3);
  }
  FUN_0c6f91c8(param_1,uStack_ac);
  return iVar8;
}


