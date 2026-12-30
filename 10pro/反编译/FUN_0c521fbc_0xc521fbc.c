// FUN_0c521fbc @ 0xc521fbc  (thumb)

void FUN_0c521fbc(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auStack_c8 [184];
  
  if (param_1 == (byte *)0x0) {
    FUN_0c130d20(3,0x2cbc7794,0x2cbc6fc8,0x2cd2dcf0);
  }
  else {
    bVar1 = param_1[3];
    if ((*(char **)(param_1 + 8) == (char *)0x0) || (**(char **)(param_1 + 8) == '\0')) {
      bVar3 = bVar1 < 5;
      bVar2 = false;
    }
    else if (bVar1 < 5) {
      if (*param_1 < 4) {
        func_0x0c4c8980(auStack_c8,0,0xb8);
        if (bVar1 < 3) {
          if (bVar1 == 1) {
            FUN_0c9d989c(auStack_c8,0x22000b);
            FUN_0c9d987c(auStack_c8,2);
          }
          else if (bVar1 == 2) {
            FUN_0c9d989c(auStack_c8,0x22000c);
            FUN_0c9d987c(auStack_c8,3);
          }
          else {
            FUN_0c9d989c(auStack_c8,0x22000a);
            FUN_0c9d987c(auStack_c8,1);
          }
        }
        else {
          FUN_0c9d989c(auStack_c8,0x22000d);
          FUN_0c9d987c(auStack_c8,4);
        }
        if (param_1[2] < 10) {
          FUN_0c9d8dcc(auStack_c8,10);
          FUN_0c9d8ddc(auStack_c8,10);
        }
        else {
          FUN_0c9d8dcc(auStack_c8);
          FUN_0c9d8ddc(auStack_c8,param_1[2]);
        }
        FUN_0c9d8d44(auStack_c8,&UNK_0c5e19e5);
        FUN_0c9d8d54(auStack_c8,&UNK_0c5e1901);
        FUN_0c9d8e34(auStack_c8,0);
        FUN_0c9d986c(auStack_c8,param_1);
        FUN_0c9d8e7c(auStack_c8);
        return;
      }
      bVar3 = true;
      bVar2 = bVar3;
    }
    else {
      bVar3 = false;
      bVar2 = true;
    }
    FUN_0c130d20(3,0x2cbc77b0,0x2cbc6fc8,0x2cd2dcf0,bVar3,bVar2);
  }
  return;
}


