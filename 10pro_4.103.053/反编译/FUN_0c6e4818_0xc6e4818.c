// FUN_0c6e4818 @ 0xc6e4818  (thumb)

void FUN_0c6e4818(undefined1 param_1)

{
  uRam201098dc = param_1;
  if (iRam200eb21c != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6e4834. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam200eb21c + 0xc0))(0x2cc4ae1c,0x2cc73b40);
    return;
  }
  return;
}


