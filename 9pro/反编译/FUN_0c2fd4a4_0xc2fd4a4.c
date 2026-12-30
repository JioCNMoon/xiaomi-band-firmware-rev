// FUN_0c2fd4a4 @ 0xc2fd4a4  (thumb)

bool FUN_0c2fd4a4(int param_1,int param_2)

{
  int extraout_r1;
  int iVar1;
  short sVar2;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [20];
  
  iVar1 = param_2;
  if (param_2 == 0) {
    FUN_0c064b8a(0x2c6f041c,0x11b,0);
    iVar1 = extraout_r1;
  }
  if ((*(short *)(iVar1 + 0x22) == 0) && (*(char *)(iVar1 + 0x20) == '\0')) {
    FUN_0c2fd458(param_2,0x2c6f088e,0x2c70e07b,0x2c65a582,0x2c6f08ac,0x2c6f08a5);
    if (*(uint *)(param_2 + 0xc) <= *(uint *)(param_2 + 0x14)) {
      return true;
    }
    *(undefined1 *)(param_2 + 0x20) = 1;
  }
  FUN_0c068438(2,param_1,auStack_28,0x10);
  FUN_0c068438(2,param_1 + 4,auStack_38,0x10);
  FUN_0c068438(2,param_1 + 8,auStack_48,0x10);
  sVar2 = *(short *)(param_2 + 0x22) + 1;
  *(short *)(param_2 + 0x22) = sVar2;
  FUN_0c2fd458(param_2,0x2c6f08b4,(int)sVar2,auStack_28,auStack_38,auStack_48);
  return *(uint *)(param_2 + 0xc) <= *(uint *)(param_2 + 0x14);
}


