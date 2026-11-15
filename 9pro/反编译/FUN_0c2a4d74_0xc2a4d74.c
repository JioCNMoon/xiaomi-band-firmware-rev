//  @ 0xc2a4d74  (thumb)

void FUN_0c2a4d74(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puStack_2c;
  
  iVar5 = 0;
  *(undefined4 *)(iRam200cf19c + 0x54) = 0;
  uVar3 = uRam200cf1a4;
  uVar2 = func_0x0c0645e0(0x2c6cfb93);
  func_0x0c4340b0(uVar3,uVar2,0,0);
  FUN_0c2a3558();
  iVar4 = iRam200cf19c;
  uVar3 = func_0x0c1bf09c(uRam200cf1a4);
  iVar1 = iRam200cf19c;
  *(undefined4 *)(iVar4 + 0x50) = uVar3;
  func_0x0c1baf58(*(undefined4 *)(iVar1 + 0x50),0x148,0x27d1);
  uVar2 = *(undefined4 *)(iRam200cf19c + 0x50);
  uVar3 = func_0x0c1c13a8();
  func_0x0c1c2f9a(uVar2,uVar3,0);
  uVar2 = *(undefined4 *)(iRam200cf19c + 0x50);
  uVar3 = func_0x0c1c13a8();
  func_0x0c1c2f3a(uVar2,uVar3,0);
  func_0x0c1f0074(*(undefined4 *)(iRam200cf19c + 0x50),0,0);
  func_0x0c1c2faa(*(undefined4 *)(iRam200cf19c + 0x50),0,0);
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf19c + 0x50),1,4,0x38);
  func_0x0c434ed8(*(undefined4 *)(iRam200cf19c + 0x50),1);
  func_0x0c434ec0(*(undefined4 *)(iRam200cf19c + 0x50),0);
  func_0x0c434ea8(*(undefined4 *)(iRam200cf19c + 0x50),2);
  func_0x0c44f18c(*(undefined4 *)(iRam200cf19c + 0x50),uRam200bf288);
  puStack_2c = (undefined4 *)0x200cf0f8;
  puVar6 = (undefined4 *)0x2c6d24e8;
  do {
    iVar4 = func_0x0c1f02b4(*(undefined4 *)(iRam200cf19c + 0x50));
    func_0x0c1f5ad4(iVar4,*puVar6,*puStack_2c,0x2c6ba5dc,0,0,0);
    uVar3 = uRam200cf0d8;
    if (((iVar5 != 0) && (uVar3 = uRam200cf0dc, iVar5 != 1)) && (uVar3 = uRam200cf0e0, iVar5 != 2))
    {
      uVar3 = uRam200cf0e4;
    }
    func_0x0c1e4450(*(undefined4 *)(iVar4 + 0x54),uVar3);
    func_0x0c1c1158(iVar4,&UNK_0c3284dd,7,iVar5);
    iVar5 = iVar5 + 1;
    func_0x0c1f67f8(iVar4,2);
    puVar6 = puVar6 + 1;
    puStack_2c = puStack_2c + 1;
  } while (iVar5 != 4);
  if (cRam200cf144 != '\0') {
    uVar3 = func_0x0c1debbc(uRam200cf1a4);
    func_0x0c1baf58(uVar3,0x130,0x27d1);
    func_0x0c1c308a(uVar3,2,0);
    uVar2 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(uVar3,uVar2,0);
    func_0x0c1c303a(uVar3,0xff999999,0);
    uVar2 = func_0x0c0645e0(0x2c6d0091);
    func_0x0c1e3e08(uVar3,uVar2);
    func_0x0c1c2efa(uVar3,0x20,0);
    func_0x0c1bc8b8(uVar3,*(undefined4 *)(iRam200cf19c + 0x50),0xd,0xc,0x10);
  }
  func_0x0c42e208(1,1,1,uRam200cf140);
  return;
}


