// FUN_0cb29e50 @ 0xcb29e50  (thumb)

void FUN_0cb29e50(undefined4 param_1,int param_2,uint param_3,undefined1 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined1 uStack_114;
  char cStack_113;
  undefined1 uStack_112;
  undefined1 auStack_111 [249];
  
  iVar4 = 0;
  for (; param_3 != 0; param_3 = param_3 - uVar3) {
    func_0x0cbbb510(&uStack_114,0,0xfc);
    uVar2 = uRam200ef656 - 4;
    uVar3 = uVar2;
    if (param_3 <= uVar2) {
      uVar3 = param_3;
    }
    uStack_114 = param_4;
    if (iVar4 != 0) {
      uStack_114 = 0xff;
    }
    cStack_113 = cRam2014b185 + (char)iVar4;
    uStack_112 = (undefined1)uVar3;
    bVar5 = param_3 <= uVar2;
    if (bVar5) {
      uVar2 = 0;
    }
    uVar1 = (undefined1)uVar2;
    if (!bVar5) {
      uVar1 = 1;
    }
    auStack_111[uVar3] = uVar1;
    func_0x0cbbb388(auStack_111,param_2,uVar3);
    param_2 = param_2 + uVar3;
    FUN_0c61ac04(&uStack_114,uVar3 + 4 & 0xffff);
    iVar4 = iVar4 + 1;
  }
  return;
}


