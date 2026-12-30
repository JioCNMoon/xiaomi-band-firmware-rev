// FUN_0c4bfa68 @ 0xc4bfa68  (thumb)

void FUN_0c4bfa68(int param_1)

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
  if (((pcVar6 != (char *)0x0) && (*pcVar6 == '\x02')) && (iVar4 = FUN_0c4ba2a4(), iVar4 != 0)) {
    uVar5 = FUN_0c4ba58c(10);
    uVar1 = FUN_0c4ba58c(1);
    uVar2 = FUN_0c4ba58c(2);
    uVar7 = FUN_0c4ba58c(3);
    iVar4 = FUN_0c5d0898(pcVar6,3);
    if ((iVar4 == 0) || (iVar4 = FUN_0c5d0898(pcVar6,5), iVar4 == 0)) {
      bVar3 = FUN_0c4c0714();
      bVar3 = bVar3 & 0xfb;
    }
    else {
      bVar3 = FUN_0c4c0714();
      bVar3 = bVar3 | 4;
    }
    FUN_0c130d20(6,0x2cbb1e48,0x2cb7aa24,0x2cd270d0,bVar3);
    FUN_0c4c06c0(bVar3);
    FUN_0c4bb1a8(0x11,uVar5,uVar2,uStack_24,uVar7,uVar1);
  }
  return;
}


