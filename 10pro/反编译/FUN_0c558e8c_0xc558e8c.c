// FUN_0c558e8c @ 0xc558e8c  (thumb)

void FUN_0c558e8c(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char acStack_30 [12];
  
  if (*piRam2011cc48 != 0) {
    FUN_0c130d20(6,0x2cbd5b20,0x2cbd4ddc,0x2cd36b58);
    piVar1 = piRam2011cc48;
    iVar3 = FUN_0c555d5c(*piRam2011cc48,0x2cb94ec4,3,0xffffffe8,0x16c);
    piVar1[3] = iVar3;
    TEXT_LOWER(piRam2011cc48[3]);
    func_0x0c4c8cb8(piRam2011cc48[3],0xe53939,0);
    func_0x0c4c8cb8(piRam2011cc48[3],0x962822,0x20);
    func_0x0c4c83f0(piRam2011cc48[3],&UNK_0c61ad85,7,1);
    func_0x0c4c8960(piRam2011cc48[3],1);
    piVar1 = piRam2011cc48;
    iVar3 = FUN_0c555d5c(*piRam2011cc48,0x2cb94e50,3,0xffffffe8,0x16c);
    piVar2 = piRam2011cc48;
    piVar1[4] = iVar3;
    TEXT_LOWER(piVar2[4]);
    func_0x0c4c8cb8(piRam2011cc48[4],0xe53939,0);
    func_0x0c4c8cb8(piRam2011cc48[4],0x962822,0x20);
    func_0x0c4c83f0(piRam2011cc48[4],&UNK_0c61ad85,7,2);
    func_0x0c4c8960(piRam2011cc48[4],1);
    piVar1 = piRam2011cc48;
    iVar3 = FUN_0c555d5c(*piRam2011cc48,0x2cb8baf0,1,0x18,0x16c);
    piVar2 = piRam2011cc48;
    piVar1[7] = iVar3;
    TEXT_LOWER(piVar2[7]);
    func_0x0c4c83f8(piRam2011cc48[7],0xcc,0);
    func_0x0c4c83f8(piRam2011cc48[7],0xff,0x20);
    func_0x0c4c8cb8(piRam2011cc48[7],0x222222,0);
    func_0x0c4c83f0(piRam2011cc48[7],&UNK_0c61ad85,7,5);
    func_0x0c4c8960(piRam2011cc48[7],1);
    piVar1 = piRam2011cc48;
    iVar3 = func_0x0c4c8f30(*piRam2011cc48);
    piVar2 = piRam2011cc48;
    piVar1[9] = iVar3;
    func_0x0c4c8bf8(piVar2[9],4);
    func_0x0c4c8628(piRam2011cc48[9],0x130,0x77);
    iVar3 = piRam2011cc48[9];
    uVar4 = Keyboard(0x2010d27c);
    func_0x0c4c8e78(iVar3,uVar4,0);
    func_0x0c4c8a70(piRam2011cc48[9],0xffffff,0);
    func_0x0c4c9188(piRam2011cc48[9],2,0,0x7d);
    func_0x0c4c8830(piRam2011cc48[9],2,0);
    func_0x0c4c8fb8(piRam2011cc48[9],3,0);
    func_0x0c4c8d60(piRam2011cc48[9],0x2cb2a444,0,0,0);
    func_0x0c4c8960(piRam2011cc48[9],1);
    piVar1 = piRam2011cc48;
    iVar3 = func_0x0c4c80d0(*piRam2011cc48);
    piVar2 = piRam2011cc48;
    piVar1[0x2f] = iVar3;
    func_0x0c4c8628(piVar2[0x2f],0x130,10);
    func_0x0c4c8770(piRam2011cc48[0x2f],0,0);
    func_0x0c4c8500(piRam2011cc48[0x2f],0x1c,0);
    func_0x0c4c8cb8(piRam2011cc48[0x2f],0xffffff,0);
    func_0x0c4c83f8(piRam2011cc48[0x2f],0x19,0);
    func_0x0c4c8cb8(piRam2011cc48[0x2f],0xffffff,0x20000);
    func_0x0c4c9188(piRam2011cc48[0x2f],2,0,0xea);
    func_0x0c4c83d8(piRam2011cc48[0x2f],0,100);
    func_0x0c4c8960(piRam2011cc48[0x2f],1);
    piVar1 = piRam2011cc48;
    iVar3 = FUN_0c9a5590(*piRam2011cc48,0);
    piVar1[10] = iVar3;
    readjust_scroll(acStack_30,10);
    if (acStack_30[0] == '\x01') {
      FUN_0c9a5600();
      iVar3 = piRam2011cc48[10];
      uVar4 = FUN_0c125c38(0x2cbd5b38);
      uVar5 = FUN_0c125c38(0x2cbd5b54);
      FUN_0c9a55bc(iVar3,uVar4,uVar5,0x2cbd5b70);
    }
    else {
      FUN_0c9a5600(0);
      FUN_0c9a55ac(piRam2011cc48[10],0x2cb8bb7c);
    }
    func_0x0c4c9188(piRam2011cc48[10],2,0,0x10c);
    func_0x0c4c8830(piRam2011cc48[10],2,0);
    FUN_0c9a5768(piRam2011cc48[10],0x99);
    FUN_0c3ff898(piRam2011cc48[10],0x2010ce5c,0xff,0);
    func_0x0c4c8960(piRam2011cc48[10],1);
    FUN_0c141fe0(1,0x2011cc58);
    uRam2011cc68 = FUN_0c131664(0);
    uRam2011cc44 = FUN_0c981450(0x290001,&UNK_0c619835,0);
    uRam2011cc40 = FUN_0c981450(0xc,&UNK_0c619329,0);
    uRam2011cc3c = FUN_0c981450(9,&UNK_0c619b49,0);
    return;
  }
  FUN_0c130d20(3,0x2cbd5af8,0x2cbd4ddc,0x2cd36b58);
  return;
}


