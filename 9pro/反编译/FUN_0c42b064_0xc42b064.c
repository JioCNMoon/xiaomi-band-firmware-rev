//  @ 0xc42b064  (thumb)

void FUN_0c42b064(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (iRam200ccb0c != 0) {
    func_0x0c1c2784();
    iRam200ccb0c = func_0x0c3be6a0(uRam200cc91c);
  }
  func_0x0c1c2efa(iRam200ccb0c,0x20,0);
  func_0x0c3be6bc(iRam200ccb0c,1);
  puVar1 = puRam200cc874;
  uVar3 = func_0x0c4340b0(iRam200ccb0c,uRam200cc9a8,1,0);
  *puVar1 = uVar3;
  puVar1 = puRam200cc874;
  uVar3 = func_0x0c1f02b4(iRam200ccb0c);
  puVar1[2] = uVar3;
  func_0x0c1f5ad4(puRam200cc874[2],0,uRam200cc9d8,0,0,0,1);
  func_0x0c1f67f8(puRam200cc874[2],0);
  func_0x0c1bbaba(puRam200cc874[2],2);
  func_0x0c1bc8b8(puRam200cc874[2],*puRam200cc874,0xe,0,0);
  uVar3 = *(undefined4 *)(puRam200cc874[2] + 0x60);
  func_0x0c1c1158(uVar3,&UNK_0c2c98a9,7,0);
  func_0x0c1bbaba(uVar3,4);
  iVar4 = func_0x0c249890();
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  func_0x0c1f02ec(puRam200cc874[2],iVar4);
  puVar1 = puRam200cc874;
  uVar3 = func_0x0c1debbc(iRam200ccb0c);
  puVar2 = puRam200cc874;
  puVar1[1] = uVar3;
  func_0x0c1b913a(puVar2[1],0x130);
  func_0x0c2eee14(puRam200cc874[1],0x200ca520,0x99,0);
  func_0x0c1e3e08(puRam200cc874[1],uRam200cc9c0);
  func_0x0c1bc8b8(puRam200cc874[1],puRam200cc874[2],0xe,0,8);
  puVar1 = puRam200cc874;
  uVar3 = func_0x0c1f02b4(iRam200ccb0c);
  puVar1[3] = uVar3;
  func_0x0c1f5ad4(puRam200cc874[3],0,uRam200cc9dc,0,0,0,0);
  func_0x0c1bc8b8(puRam200cc874[3],puRam200cc874[1],0xe,0,0x14);
  func_0x0c1c1158(puRam200cc874[3],&UNK_0c2c9289,7,0);
  return;
}


