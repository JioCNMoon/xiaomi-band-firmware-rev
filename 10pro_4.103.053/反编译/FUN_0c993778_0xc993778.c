// FUN_0c993778 @ 0xc993778  (thumb)

undefined4 FUN_0c993778(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  
  uRam2011df38 = 0xff;
  FUN_0c991af0(1);
  if (iRam2011df34 == 0) {
    return 0;
  }
  iVar1 = FUN_0ca46318();
  if (iVar1 == -1) {
    puVar3 = (undefined4 *)FUN_0ca40254(0);
    uVar2 = 0xf1;
    FUN_0ca4ef40(7,0,0x2ccf1b10,0x2ce11074,0xf1,*puVar3,unaff_r4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


