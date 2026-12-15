// FUN_0c65d4e0 @ 0xc65d4e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c65d4e0(uint param_1)

{
  int unaff_r4;
  int unaff_r5;
  
  *(int *)(unaff_r5 + 0x44) = unaff_r4;
  *(char *)(unaff_r4 + 0x1b) = (char)param_1;
  if (iRam20106c74 != 0) {
    if (99 < (int)param_1) {
      param_1 = 100;
    }
    param_1 = param_1 & ~((int)param_1 >> 0x1f);
    FUN_0ca4ef40(6,0,0x2cc576fc,0x2cc5646c,_FUN_0c65d53c,param_1);
    if ((uint)*(byte *)(iRam20106c74 + 0xc) != (param_1 & 0xff)) {
                    /* WARNING: Could not recover jumptable at 0x0c65d530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iRam20106c74 + 4) + 0x14))
                (*(int *)(iRam20106c74 + 4),3,iRam20106c74 + 0x14);
      return;
    }
  }
  return;
}


