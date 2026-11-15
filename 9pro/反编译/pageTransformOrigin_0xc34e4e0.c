// pageTransformOrigin @ 0xc34e4e0  (thumb)

void pageTransformOrigin(int param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  char cStack_14;
  
  cVar1 = *(char *)(param_1 + 0x28);
  if (cVar1 == *param_2) {
    if (cVar1 == '\0') {
      *(float *)(param_3 + 4) =
           *(float *)(param_2 + 4) + *(float *)(param_1 + 0x2c) * (float)(longlong)param_4;
    }
    else if (cVar1 == '\x01') {
      cStack_14 = (char)param_4;
      *(char *)(param_3 + 7) = *(char *)(param_1 + 0x2f) * cStack_14 + param_2[7];
      *(char *)(param_3 + 4) = *(char *)(param_1 + 0x2c) * cStack_14 + param_2[4];
      *(char *)(param_3 + 5) = *(char *)(param_1 + 0x2d) * cStack_14 + param_2[5];
      *(char *)(param_3 + 6) = *(char *)(param_1 + 0x2e) * cStack_14 + param_2[6];
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c706ab0,0x2c706aa1,0x2c70a957);
  }
  return;
}


