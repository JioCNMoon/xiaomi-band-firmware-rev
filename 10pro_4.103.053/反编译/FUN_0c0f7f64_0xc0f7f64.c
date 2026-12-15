// FUN_0c0f7f64 @ 0xc0f7f64  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c0f7f64(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char in_ZR;
  
  if (in_ZR != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (SBORROW4(param_4,10)) {
    *(undefined2 *)
     ((short)((ushort)((*(uint *)(param_1 + 8) & 0xff) << 8) |
             (ushort)(*(uint *)(param_1 + 8) >> 8) & 0xff) + 0x20) = 0x4a;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}


