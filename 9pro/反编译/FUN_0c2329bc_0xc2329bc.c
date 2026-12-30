// FUN_0c2329bc @ 0xc2329bc  (thumb)

void FUN_0c2329bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  
  FUN_0c06b0e8(6,0x2c6a30e9,0x2c6a2d1d,0x2c6a448a,param_4);
  pcVar2 = *(char **)(param_1 + 0x18);
  if (*pcVar2 == '\a') goto LAB_0c2329e2;
  uVar1 = 0x104;
  while( true ) {
    FUN_0c064b8a(0x2c6a311b,uVar1,0);
LAB_0c2329e2:
    pcVar2 = (char *)(uint)(byte)pcVar2[1];
    if (pcVar2 == (char *)0x5) break;
    uVar1 = 0x105;
  }
  FUN_0c3ddeac(0x230000);
  return;
}


