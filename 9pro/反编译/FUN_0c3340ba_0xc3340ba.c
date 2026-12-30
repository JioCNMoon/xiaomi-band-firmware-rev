// FUN_0c3340ba @ 0xc3340ba  (thumb)

void FUN_0c3340ba(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  
  *(ushort *)(param_2 + 10) = *(ushort *)(param_2 + 10) | 0x100;
  uVar1 = (uint)*(byte *)(param_2 + 0xf);
  if (uVar1 == 4) {
    if (param_3 == 0x10) goto LAB_0c3340d8;
  }
  else {
    if (4 < uVar1) {
      if (uVar1 - 5 < 2) {
        FUN_0c333e0e(param_1,0x53,*(undefined1 *)(param_2 + 0xe),uVar1 - 5,param_4);
        *(undefined1 *)(param_2 + 0xf) = 7;
        return;
      }
      goto LAB_0c3340d8;
    }
    if (uVar1 != 3) goto LAB_0c3340d8;
  }
  FUN_0c333e0e(param_1,0x1f,*(undefined1 *)(param_2 + 0xe),uVar1,param_4);
LAB_0c3340d8:
  FUN_0c33405c(param_1,param_2,param_3);
  return;
}


