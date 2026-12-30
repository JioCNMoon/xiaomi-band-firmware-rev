// Missed @ 0xc33c074  (thumb)

void Missed(int param_1)

{
  byte in_r12;
  byte abStack_11 [5];
  
  abStack_11[0] = in_r12;
  FUN_0c33d3c8(param_1,0x1c,1,abStack_11);
  *(uint *)(param_1 + 0x46c) = (uint)abStack_11[0];
  return;
}


