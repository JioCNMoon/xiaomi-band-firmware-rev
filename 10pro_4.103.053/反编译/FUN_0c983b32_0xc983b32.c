// FUN_0c983b32 @ 0xc983b32  (thumb)

void FUN_0c983b32(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined8 *in_r12;
  undefined8 *puVar1;
  undefined1 in_lr;
  float in_s13;
  float fVar2;
  
code_r0x0c983b32:
  do {
    *(undefined8 *)(param_1 + 0x60) = *in_r12;
    *(int *)(param_1 + 0x68) = param_4;
    *(undefined1 *)(param_1 + 0x58) = in_lr;
    *(undefined4 *)(param_1 + 0x6c) = param_2;
    puVar1 = in_r12;
    do {
      param_4 = param_4 + 1;
      in_r12 = puVar1 + 2;
      if (param_3 == param_4) {
        return;
      }
      if (NAN(*(float *)(puVar1 + 3))) {
        param_2 = 1;
        goto code_r0x0c983b32;
      }
      fVar2 = ABS(*(float *)(puVar1 + 3));
      puVar1 = in_r12;
    } while (fVar2 == in_s13 || fVar2 < in_s13 != (NAN(fVar2) || NAN(in_s13)));
    param_2 = 2;
  } while( true );
}


