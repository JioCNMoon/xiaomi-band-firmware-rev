// AlexaResultType_ALEXA_ERROR_UNSUPPORTED_AREA @ 0xc1f090c  (thumb)

void AlexaResultType_ALEXA_ERROR_UNSUPPORTED_AREA(int param_1)

{
  undefined1 *puVar1;
  
  if (((*(byte *)(param_1 + 8) & 0x7f) == 0x23) &&
     (puVar1 = *(undefined1 **)(param_1 + 0xc), puVar1 != (undefined1 *)0x0)) {
    func_0x0c06b0e8(3,0x2c689c11,0x2c689ae5,0x2c68cb93,*(undefined4 *)(puVar1 + 4));
    *puVar1 = 0;
  }
  return;
}


