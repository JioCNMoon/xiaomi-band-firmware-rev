// FUN_0ca85d0c @ 0xca85d0c  (thumb)

int FUN_0ca85d0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,uint param_6,uint *param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puStack_c8;
  undefined1 auStack_c4 [12];
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [139];
  undefined1 auStack_21 [5];
  
  if (param_8 == 0) {
    iVar5 = -0x4f80;
  }
  else {
    FUN_0ca71764(auStack_c4);
    FUN_0ca71764(auStack_b8);
    iVar1 = FUN_0ca7b5e4(param_1,auStack_c4,auStack_b8,param_1 + 0x7c,param_3,param_4,param_2,
                         param_8,param_9,0);
    iVar5 = iVar1;
    if (iVar1 == 0) {
      func_0x0cbbb510(auStack_ac,0,0x8b);
      puStack_c8 = auStack_21;
      iVar2 = FUN_0ca71058(&puStack_c8,auStack_ac,auStack_b8);
      iVar5 = iVar2;
      if ((-1 < iVar2) &&
         (iVar3 = FUN_0ca71058(&puStack_c8,auStack_ac,auStack_c4), iVar5 = iVar3, -1 < iVar3)) {
        iVar4 = FUN_0ca70f38(&puStack_c8,auStack_ac,iVar2 + iVar3);
        iVar5 = iVar4;
        if ((-1 < iVar4) && (iVar5 = FUN_0ca71034(&puStack_c8,auStack_ac,0x30), -1 < iVar5)) {
          uVar6 = iVar5 + iVar4 + iVar2 + iVar3;
          if (param_6 < uVar6) {
            iVar5 = -0x4f00;
          }
          else {
            func_0x0cbbb388(param_5,puStack_c8,uVar6);
            *param_7 = uVar6;
            iVar5 = iVar1;
          }
        }
      }
    }
    FUN_0ca7177c(auStack_c4);
    FUN_0ca7177c(auStack_b8);
  }
  return iVar5;
}


