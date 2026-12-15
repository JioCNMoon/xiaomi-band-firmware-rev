// FUN_0c82b974 @ 0xc82b974  (thumb)

void FUN_0c82b974(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 unaff_r4;
  undefined4 uVar3;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  pcVar2 = (char *)func_0x0c595db0(param_2);
  if (pcVar2 != (char *)0x0) {
    cVar1 = *pcVar2;
    if ((cVar1 == '\x01') || (cVar1 == '\n')) {
      if (iRam2011574c == 0) {
        uVar3 = 0x2ccb1a70;
      }
      else if (iRam20115748 == 0) {
        uVar3 = 0x2ccb1a84;
      }
      else {
        if (iRam2011571c != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c828132. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iRam2011571c + 0x80))(iRam2011571c,iRam20115748 + 8);
          return;
        }
        uVar3 = 0x2cc685e0;
      }
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdece4c,uVar3,unaff_r4,unaff_r5,unaff_r7,in_lr);
      return;
    }
    if (cVar1 == '\0') {
      FUN_0c82b73c(*(undefined4 *)(pcVar2 + 4));
      if (iRam2011571c != 0) {
        (**(code **)(iRam2011571c + 0x84))(iRam2011571c,uRam20115744,1);
        (**(code **)(iRam2011571c + 0x84))(iRam2011571c,uRam20115744,0);
                    /* WARNING: Could not recover jumptable at 0x0c82b9c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iRam2011571c + 0x84))(iRam2011571c,uRam20115744,2);
        return;
      }
    }
  }
  return;
}


