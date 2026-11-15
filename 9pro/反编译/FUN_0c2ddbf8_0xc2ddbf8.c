//  @ 0xc2ddbf8  (thumb)

undefined4 FUN_0c2ddbf8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_r3;
  
  uVar2 = func_0x0c1bf09c();
  func_0x0c1c1158(uVar2,&UNK_0c360a71,0,0,in_r3);
  uVar1 = uRam200b3750;
  iVar3 = func_0x0c1d78fc(uRam200b3750);
  iVar4 = func_0x0c1d7920(uVar1);
  if (iVar4 < 0) {
    iVar4 = iVar4 + 3;
  }
  func_0x0c1baf58(uVar2,(int)(short)(iVar3 / 3),(iVar4 << 0xe) >> 0x10);
  func_0x0c1c2faa(uVar2,0);
  func_0x0c1c309a(uVar2,0);
  return uVar2;
}


