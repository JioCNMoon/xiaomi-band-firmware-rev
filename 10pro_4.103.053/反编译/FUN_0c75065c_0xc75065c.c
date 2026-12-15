// FUN_0c75065c @ 0xc75065c  (thumb)

void FUN_0c75065c(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = func_0x0c597408();
  if (iRam2010d334 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda518,0x2cc87d98,0x2cc52434);
  }
  else {
    cVar1 = *(char *)(iRam2010d334 + 8);
    uVar3 = *(undefined4 *)(iVar2 * 4 + 0x2cdda684);
    if (cVar1 == '\x02') {
      (**(code **)(*(int *)(iRam2010d334 + 0x124) + 100))(*(int *)(iRam2010d334 + 0x124),uVar3);
    }
    else if (cVar1 == '\x03') {
      (**(code **)(*(int *)(iRam2010d334 + 0x124) + 0x68))(*(int *)(iRam2010d334 + 0x124),uVar3);
    }
    else if (cVar1 == '\x04') {
      (**(code **)(*(int *)(iRam2010d334 + 0x124) + 0x6c))(*(int *)(iRam2010d334 + 0x124),uVar3);
    }
    FUN_0ca4ee20(iRam2010d334 + 0x24,uVar3,0xfe);
    *(undefined1 *)(iRam2010d334 + 0x122) = 0;
  }
  return;
}


