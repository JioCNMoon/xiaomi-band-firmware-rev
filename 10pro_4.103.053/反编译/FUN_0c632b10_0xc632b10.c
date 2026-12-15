// FUN_0c632b10 @ 0xc632b10  (thumb)

void FUN_0c632b10(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  undefined4 uVar5;
  
  if (iRam20106728 == 0) {
    uVar5 = 0x2cdc8224;
LAB_0c632b72:
    FUN_0ca4ef40(3,0,0x2cc4ff10,0x2cc4e0d8,uVar5);
    return;
  }
  bVar4 = *(byte *)(iRam20106728 + 0xc);
  if (param_1 == 0) {
    if (bVar4 < 2) {
      bVar4 = 2;
    }
    cVar3 = bVar4 - 2;
  }
  else {
    if (0x61 < bVar4) {
      bVar4 = 0x62;
    }
    cVar3 = bVar4 + 2;
  }
  *(char *)(iRam20106728 + 0xc) = cVar3;
  iVar2 = FUN_0c633804();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8,0x2cdc8224);
  }
  else {
    (**(code **)(iVar2 + 0x60))(iVar2,*(undefined1 *)(iRam20106728 + 0xc));
    if (iRam20106728 == 0) {
      uVar5 = 0x2cdc8210;
      goto LAB_0c632b72;
    }
    piVar1 = (int *)(iRam20106728 + 0x10);
    if (*piVar1 != 0) {
      *(undefined1 *)(iRam20106728 + 0x14) = 1;
      FUN_0c280bc0(*piVar1,&UNK_0c632d09,800,0,0);
    }
  }
  return;
}


