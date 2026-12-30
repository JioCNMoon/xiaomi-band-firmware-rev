// FUN_0c0ec588 @ 0xc0ec588  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c0ec588(undefined1 param_1,undefined4 param_2,uint param_3,undefined4 param_4,code *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  code *pcStack_14;
  
  pcStack_14 = param_5;
  auStack_24[0] = param_1;
  uStack_20 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  iVar1 = FUN_0c0ec52c();
  if (iVar1 == 0) {
    local_port(_FUN_0c0ec610,uStack_20,uStack_1c & 0xffff);
    FUN_0c06b0e8(3,0x2c642fea,0x2c640109,0x2c645b15,auStack_24[0]);
    if (pcStack_14 == (code *)0x0) {
      return 0;
    }
    uVar3 = 0xffffffff;
  }
  else {
    if (*(int *)(iVar1 + 0x10) != 0) {
      iVar2 = FUN_0c071170(0x14);
      if (iVar2 == 0) {
        return 0;
      }
      func_0x0c4349f0(iVar2,auStack_24,0x14);
      iRam200bae50 = iVar2;
      FUN_0c09d664(uRam200ba4d8,0x200bae50,*(undefined4 *)(iVar1 + 0x10),1,0,&UNK_0c16c69d);
      return 0;
    }
    uVar3 = 0x3f3f3f3f;
    *(undefined4 *)(iVar1 + 4) = 0x3f3f3f3f;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    if (pcStack_14 == (code *)0x0) {
      return 0;
    }
  }
  (*pcStack_14)(uStack_18,uVar3);
  return 0;
}


