//  @ 0xc35d3d4  (thumb)

int FUN_0c35d3d4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [4];
  undefined1 uStack_14c;
  undefined1 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_88;
  undefined1 *puStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_60 [20];
  undefined1 auStack_4c [40];
  
  iVar5 = 0;
  iVar2 = func_0x0c09d664(0,auStack_150,param_2,1,0,0);
  func_0x0c09986c(auStack_150);
  iVar4 = iVar2;
  if (-1 < iVar2) {
    uVar3 = func_0x0c071170(0x10000);
    uStack_154 = 0x10000;
    uStack_158 = uVar3;
    do {
      uStack_88 = 1;
      puStack_84 = auStack_4c;
      uStack_14c = 6;
      iStack_124 = 0;
      uStack_120 = 0;
      uStack_130 = 3;
      uStack_12c = 0;
      uStack_11c = 0;
      uStack_98 = 0;
      uStack_128 = 0;
      iStack_94 = iVar2;
      func_0x0c4349f0(puStack_84,&uStack_158,8);
      uStack_7c = 0;
      iStack_80 = iVar5;
      func_0x0c09cea0(auStack_60);
      iVar1 = iStack_124;
      func_0x0c09986c(auStack_150);
      iVar4 = iVar1;
      if (iVar1 < 1) break;
      iVar4 = FUN_0c35d094(param_1,uStack_158,iVar1);
      iVar5 = iVar5 + iVar1;
    } while (iVar4 == 0);
    func_0x0c09d600(0,auStack_150,iVar2);
    func_0x0c070790(uVar3);
  }
  return iVar4;
}


