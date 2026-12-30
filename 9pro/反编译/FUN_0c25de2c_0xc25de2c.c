// FUN_0c25de2c @ 0xc25de2c  (thumb)

void FUN_0c25de2c(void)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  char acStack_18 [12];
  
  iVar1 = FUN_0c2606c8();
  if (iVar1 == 0) {
    FUN_0c2ea340(acStack_18,2);
    if (acStack_18[0] != '\x02') {
      FUN_0c06b0e8(6,0x2c6b29dc,0x2c6bf31a,0x2c6b3937);
      FUN_0c25da20(1,0);
    }
    else {
      FUN_0c06b0e8(6,0x2c6b29c5,0x2c6bf31a,0x2c6b3937);
      FUN_0c25881e(uRam200cd768);
    }
    bVar3 = acStack_18[0] == '\x02';
    uVar2 = 1;
  }
  else {
    bVar3 = false;
    uVar2 = 0;
  }
  FUN_0c257dbc(uVar2,bVar3);
  return;
}


