// FUN_0c25344c @ 0xc25344c  (thumb)

void FUN_0c25344c(int param_1,int param_2,int param_3)

{
  char cVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c06b0e8(3,0x2c69a1fe,0x2c6923b3,0x2c6afd00);
  }
  else if (param_3 == 0) {
    cVar1 = cRam200cd35c;
    if (cRam200cd35c != '\0') {
      cVar1 = '\x01';
    }
    FUN_0c1f6ae4(param_2,uRam200cd34c,uRam200cd350,uRam200cd354,0,cVar1);
    FUN_0c1c11e4(param_2,&UNK_0c2cf77d);
    close_sync_timer(param_2,&UNK_0c2cf77d,7,0);
  }
  else {
    FUN_0c06b0e8(3,0x2c6a9af2,0x2c6923b3,0x2c6afc67,param_3,1);
  }
  return;
}


