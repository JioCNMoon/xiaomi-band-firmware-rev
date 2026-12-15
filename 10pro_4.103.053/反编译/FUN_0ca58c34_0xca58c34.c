// FUN_0ca58c34 @ 0xca58c34  (thumb)

void FUN_0ca58c34(int param_1)

{
  code *pcVar1;
  int iVar2;
  
  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 + 4), iVar2 == 0)) {
    FUN_0ca3dfe4(0x2ccfdef4,0x178,0);
  }
  else {
    if (*(char *)(param_1 + 1) != '\x01') {
      return;
    }
    if ((byte)(*(char *)(iVar2 + 0x48) - 1U) < 0xfe) {
      *(char *)(iVar2 + 0x48) = *(char *)(iVar2 + 0x48) + '\x01';
      return;
    }
  }
  FUN_0ca3dfe4(0x2ccfdef4,0x17e,0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xf4,0xca58c74);
  (*pcVar1)();
}


