// FUN_0c3fadbc @ 0xc3fadbc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c3fadbc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_90 [132];
  
  func_0x0c4c8980(auStack_90,0,0x80);
  iVar1 = FUN_0c130728(param_1,0x2cb8634c,5);
  if (((iVar1 == 0) || (iVar1 = FUN_0c130728(param_1,0x2cb86354,5), iVar1 == 0)) ||
     (iVar1 = FUN_0c130728(param_1,0x2cb8635c,7), iVar1 == 0)) {
    uVar3 = 0x2cb8633c;
  }
  else {
    iVar1 = FUN_0c130728(param_1,0x2cb8637c,5);
    if (((iVar1 == 0) || (iVar1 = FUN_0c130728(param_1,0x2cb86384,5), iVar1 == 0)) ||
       (iVar1 = FUN_0c130728(param_1,0x2cb8638c,7), iVar1 == 0)) {
      uVar3 = 0x2cb86344;
    }
    else {
      iVar1 = FUN_0c130728(param_1,0x2cb86394,5);
      if (iVar1 == 0) {
        uVar3 = 0x2cb8639c;
      }
      else {
        iVar1 = FUN_0c130728(param_1,0x2cb863a4,5);
        if (iVar1 != 0) {
          FUN_0c130bd8(auStack_90,param_1,0x7f);
          goto LAB_0c3fae60;
        }
        uVar3 = 0x2cb863ac;
      }
    }
  }
  FUN_0c130bd8(auStack_90,uVar3,0x7f);
  FUN_0c130d20(6,0x2cb86364,0x2cbd9440,_FUN_0c3faf44,param_1,auStack_90);
LAB_0c3fae60:
  iVar1 = FUN_0c130728(auStack_90,0x2cb3ecac,2);
  if ((iVar1 == 0) || (iVar1 = FUN_0c130728(auStack_90,0x2cb43428,2), iVar1 == 0)) {
    iVar2 = FUN_0c13065c(auStack_90,0x2cb86344);
    if (iVar2 == 0) {
      iVar1 = 0x2cb86344;
    }
    else {
      iVar2 = FUN_0c13065c(auStack_90,0x2cb8633c);
      if (iVar2 == 0) {
        iVar1 = 0x2cb8633c;
      }
      else {
        iVar2 = FUN_0c13065c(auStack_90,0x2cb86334);
        if (iVar2 != 0) {
          return iVar1;
        }
        iVar1 = 0x2cb86334;
      }
    }
    FUN_0c130d20(6,0x2cb863b4,0x2cbd9440,0x2cd19054,auStack_90,iVar1);
  }
  else {
    iVar1 = FUN_0c130728(auStack_90,0x2cb86344,2);
    if (iVar1 == 0) {
      iVar1 = 0x2cb86344;
    }
    else {
      iVar1 = FUN_0c130728(auStack_90,0x2cb8633c,2);
      if (iVar1 == 0) {
        iVar1 = 0x2cb8633c;
      }
      else {
        iVar1 = FUN_0c130728(auStack_90,0x2cb86334,2);
        if (iVar1 != 0) {
          return 0;
        }
        iVar1 = 0x2cb86334;
      }
    }
    FUN_0c130d20(6,0x2cb863dc,0x2cbd9440,0x2cd19054,auStack_90,iVar1);
  }
  return iVar1;
}


