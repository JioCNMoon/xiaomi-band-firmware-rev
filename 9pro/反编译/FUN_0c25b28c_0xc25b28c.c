//  @ 0xc25b28c  (thumb)

void FUN_0c25b28c(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined4 uStack_24;
  
  pcVar6 = *(char **)(param_1 + 8);
  if (((pcVar6 != (char *)0x0) && (*pcVar6 == '\x02')) && (iVar4 = func_0x0c2606c8(), iVar4 != 0)) {
    uVar5 = func_0x0c2606ac(0xc);
    uVar1 = func_0x0c2606ac(1);
    uVar2 = func_0x0c2606ac(2);
    uVar7 = func_0x0c2606ac(3);
    iVar4 = func_0x0c2d51c4(pcVar6,0);
    if (iVar4 != 0) {
      iVar4 = func_0x0c2d5efc(pcVar6);
    }
    bVar3 = func_0x0c2606ac(0x19);
    if (iVar4 == 0) {
      bVar3 = bVar3 & 0xfb;
    }
    else {
      bVar3 = bVar3 | 4;
    }
    func_0x0c06b0e8(6,0x2c6b1330,0x2c6bf31a,0x2c6b3a56,bVar3);
    FUN_0c25a574(bVar3);
    func_0x0c266104(0x11,uVar5,uVar2,uStack_24,uVar7,uVar1);
  }
  return;
}


