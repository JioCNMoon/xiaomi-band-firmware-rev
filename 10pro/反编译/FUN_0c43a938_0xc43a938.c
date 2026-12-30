// FUN_0c43a938 @ 0xc43a938  (thumb)

void FUN_0c43a938(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  puVar2 = (undefined4 *)func_0x0c4c8310();
  FUN_0c9aea98(puVar2[0xc]);
  iVar3 = FUN_0c43a138();
  if (*(char *)(iVar3 + 0xc) != '\0') {
    iVar3 = FUN_0c43a138();
    *(undefined1 *)(iVar3 + 0xc) = 0;
    func_0x0c4c91b0(puVar2[6],0x40000);
    func_0x0c4c91b0(puVar2[6],0x20000);
    func_0x0c4c8a30(puVar2[5]);
    iVar3 = FUN_0c43a138();
    *(undefined4 *)(iVar3 + 0x4f0) = 0;
    iVar3 = FUN_0c43a138();
    *(undefined4 *)(iVar3 + 0x508) = 0;
    iVar3 = FUN_0c43a138();
    *(undefined4 *)(iVar3 + 0x4f8) = 0;
    *(undefined4 *)(iVar3 + 0x4fc) = 0;
    iVar3 = FUN_0c43a138();
    *(undefined4 *)(iVar3 + 0x500) = 0;
    iVar3 = FUN_0c43a138();
    *(undefined4 *)(iVar3 + 0x510) = 0x5265bf6;
    *(undefined4 *)(iVar3 + 0x514) = 0;
    iVar3 = FUN_0c43a138();
    *(undefined4 *)(iVar3 + 0x518) = 100;
    uRam2010f990 = 0;
    uRam2010f994 = 0;
    uRam2010f998 = 0;
    iVar3 = FUN_0c43a138();
    *(undefined4 *)(iVar3 + 0x10) = 0;
  }
  *(undefined1 *)(puVar2 + 0xb) = 0;
  func_0x0c4c8960(puVar2[3],1);
  func_0x0c4c8960(puVar2[2],1);
  func_0x0c4c8518(puVar2[2],0x80);
  func_0x0c4c8960(puVar2[4],1);
  func_0x0c4c8ef0(puVar2[1],*puVar2,5,0,0xfffffffc);
  func_0x0c4c91b0(puVar2[1],1);
  iVar3 = FUN_0c43a138();
  if (*(char *)(iVar3 + 0x4e0) != '\0') {
    iVar3 = FUN_0c43a138();
    *(undefined1 *)(iVar3 + 0x4e0) = 0;
    func_0x0c4c8518(puVar2[1],0x80);
  }
  func_0x0c4c7ba8(puVar2[10]);
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar3 = FUN_0c43a138();
  func_0x0c4c89d0(iVar3 + 0x4d0,&uStack_30,0x10);
  func_0x0c4c8628(puVar2[6],0x20000064,0x55);
  FUN_0c3ff8f4(*(undefined4 *)(iRam2010f9a4 + 0x18),0);
  func_0x0c4c9188(*(undefined4 *)(iRam2010f9a4 + 0x18),9,0,0xffffffee);
  FUN_0c3ff898(*(undefined4 *)(iRam2010f9a4 + 0x18),0x2010d2e8,0xff,0);
  func_0x0c4c80a0(*(undefined4 *)(iRam2010f9a4 + 0x18),4,0);
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c8d60(puVar2[6],0x2cb94c40,0,0,0);
  }
  else {
    func_0x0c4c8d60(puVar2[6],0x2cb94c30,0,0,0);
  }
  puVar4 = (undefined1 *)FUN_0c43a138();
  *puVar4 = 0;
  iVar3 = FUN_0c43a138();
  iVar5 = FUN_0c43a138();
  *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar3 + 4);
  iVar3 = FUN_0c43a138();
  cVar1 = cRam2010f9a0;
  *(undefined1 *)(iVar3 + 0xc) = 0;
  if (cVar1 != '\0') {
    FUN_0c4033fc(0x200000);
    cRam2010f9a0 = '\0';
  }
  if (iRam2010f9a4 != 0) {
    FUN_0c43a234();
  }
  LOG10E(0xe);
  return;
}


