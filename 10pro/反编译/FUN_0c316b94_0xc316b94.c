// FUN_0c316b94 @ 0xc316b94  (thumb)

uint FUN_0c316b94(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 auStack_a8 [132];
  
  iVar4 = param_1 + 0x700;
  iVar3 = param_1 + 0x858;
  iVar6 = param_1 + 0x938;
  FUN_0c1a5e4c(iVar4);
  FUN_0c1a6bc8(iVar3);
  iVar5 = param_1 + 0x6f8;
  ENOPROTOOPT(iVar6);
  FUN_0c1924c4(param_1 + 0xa78);
  FUN_0c18c230(iVar6,&UNK_0c252541,param_1 + 0xa78,0,0);
  FUN_0c1a6bd8(iVar3,0,0,0);
  FUN_0c1a5f00(iVar3,&UNK_0c24c439,iVar6);
  FUN_0c1a5ef0(iVar3,0);
  FUN_0c1a68b4(iVar4,iVar3);
  FUN_0c195c2c(iVar5);
  uVar1 = FUN_0c195c40(iVar5,param_2,param_3,0);
  if (uVar1 != 0) {
    FUN_0c130d20(3,0x2cb5d560,0x2cd0115c,0x66,param_2,uVar1);
    return uVar1;
  }
  FUN_0c1a5f10(iVar4,iVar5,&UNK_0c255d75,&UNK_0c255d01,0);
  FUN_0c1a6098(iVar4,param_2);
  lVar8 = gatts_miwear_write_request_callback();
  while( true ) {
    uVar1 = FUN_0c1a6344(iVar4);
    if (uVar1 == 0) {
      return 0;
    }
    lVar9 = gatts_miwear_write_request_callback();
    uVar2 = (uint)((ulonglong)(lVar9 - lVar8) >> 0x20);
    bVar7 = 10000 < (uint)(lVar9 - lVar8);
    if (uVar2 != 0 || uVar2 < bVar7) break;
    if ((uVar1 & 0xffffff7f) != 0xffff9700) {
      FUN_0c19336c(uVar1,auStack_a8,0x80);
      FUN_0c130d20(3,0x2cb5d5b4,0x2cd01140,0x49,-uVar1,auStack_a8);
      if (-1 < (int)uVar1) {
        return uVar1;
      }
      goto LAB_0c316cd2;
    }
    FUN_0c135d0c(1000,uVar2 - !bVar7);
  }
  FUN_0c130d20(3,0x2cb5d588,0x2cd01140,0x3c,10000);
  uVar1 = 0xffffff92;
LAB_0c316cd2:
  FUN_0c130d20(3,0x2cb5d5e0,0x2cd0115c,0x6f,uVar1);
  return uVar1;
}


