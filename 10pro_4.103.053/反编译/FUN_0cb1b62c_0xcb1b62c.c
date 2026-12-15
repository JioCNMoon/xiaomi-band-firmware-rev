// FUN_0cb1b62c @ 0xcb1b62c  (thumb)

undefined4 FUN_0cb1b62c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_a8 [64];
  undefined1 *apuStack_68 [2];
  undefined1 auStack_60 [28];
  undefined4 uStack_44;
  undefined4 auStack_40 [7];
  undefined4 uStack_24;
  
  apuStack_68[0] = (undefined1 *)auStack_40;
  apuStack_68[1] = auStack_60;
  iVar2 = FUN_0cb1a95e(param_3);
  if (iVar2 == 0) {
    iVar2 = FUN_0cb1a9e0(0x2ce92798,param_3);
    if (iVar2 == 1) {
      iVar2 = FUN_0cb1aa68(auStack_40,param_3,0x2ce92798);
      FUN_0cb1aa68(auStack_60,auStack_40,0x2ce92798);
      FUN_0cb1b334(auStack_a8,0x2ce927b8,apuStack_68[iVar2 == 0],0,0x101);
      iVar2 = FUN_0cb1a9e0(0x2ce92798,auStack_a8);
      if (iVar2 != 1) {
        FUN_0cb1aaa2(auStack_a8,auStack_a8,0x2ce92798);
      }
      iVar2 = FUN_0cb1a95e(auStack_a8);
      if (iVar2 == 0) {
        bVar1 = false;
        for (uVar3 = 0; uVar3 < 0x40; uVar3 = uVar3 + 1) {
          iVar2 = (*pcRam200ef600)(auStack_40,0x20);
          if (iVar2 != 0) {
            iVar2 = FUN_0cb1a95e(auStack_40);
            if (iVar2 == 0) {
              bVar1 = true;
              break;
            }
            bVar1 = true;
          }
        }
        if (!bVar1) {
          FUN_0cb1a94c(auStack_40);
          auStack_40[0] = 1;
        }
        FUN_0cb1b5bc(param_3,param_3,auStack_40);
        FUN_0cb1ae50(param_3,param_3,0x2ce92798);
        FUN_0cb1b5bc(param_3,param_3,auStack_40);
        FUN_0cb1b4e4(param_4,auStack_a8);
        uStack_24 = 0;
        FUN_0cb1b528(auStack_40,param_1);
        uStack_44 = 0;
        FUN_0cb1a9cc(auStack_60,auStack_a8);
        FUN_0cb1b5bc(auStack_60,auStack_40);
        FUN_0cb1b528(auStack_40,param_2);
        FUN_0cb1ac50(auStack_60,auStack_40,auStack_60,0x2ce92798);
        FUN_0cb1b5bc(auStack_60,auStack_60,param_3);
        FUN_0cb1b4e4(param_4 + 0x20,auStack_60);
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


