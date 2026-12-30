// FUN_0c4950be @ 0xc4950be  (thumb)

void FUN_0c4950be(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_0c130d20(4,0x2cba93cc,0x2cb96350,0x2cd24904);
  if (puRam20112350 != (undefined4 *)0x0) {
    uRam2011234c = FUN_0c125c38(0x2cbaa69c);
    uRam20112340 = FUN_0c125c38(0x2cbaaac0);
    uRam20112344 = FUN_0c125c38(0x2cbaaadc);
    uRam20112348 = FUN_0c125c38(0x2cbaaafc);
    FUN_0c40a950(*puRam20112350,uRam2011234c);
    iVar2 = 0;
    puVar3 = (undefined4 *)0x20112340;
    while( true ) {
      while( true ) {
        widget_allday_result_enable(puRam20112350[iVar2 + 2],*puVar3);
        if (iVar2 != 0) break;
        func_0x0c4c8ef0(puRam20112350[2],*puRam20112350,0xe,0,0x14);
        iVar2 = 1;
        puVar3 = puVar3 + 1;
      }
      func_0x0c4c8ef0(puRam20112350[iVar2 + 2],puRam20112350[2],0xe,0,8);
      if (iVar2 == 2) break;
      iVar2 = 2;
      puVar3 = puVar3 + 1;
    }
  }
  if (cRam20112329 != '\0') {
    func_0x0c4c8de8(uRam2011232c);
    uRam2011232c = 0;
    FUN_0c494c48();
  }
  iVar2 = iRam20112354;
  if (iRam20112354 != 0) {
    uVar1 = FUN_0c125c38(0x2cbaab14);
    func_0x0c4c9490(iVar2,uVar1);
    func_0x0c4c8ef0(iRam20112354,puRam20112350[3],0xe,0,8);
  }
  return;
}


