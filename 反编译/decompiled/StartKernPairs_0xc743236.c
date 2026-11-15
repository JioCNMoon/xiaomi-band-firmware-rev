/* StartKernPairs @ 0xc743236 */

void StartKernPairs(int param_1,int *param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  
code_r0x0c743236:
  func_0x0c742614(param_1,param_2,param_3,param_4);
LAB_0c74319a:
  do {
    param_2 = unaff_r5;
    if (param_2 == (int *)0x0) {
      func_0x0c780cb4(unaff_r4 + -8);
      func_0x0c780cb4();
      return;
    }
    param_1 = *param_2;
    unaff_r5 = (int *)param_2[-2];
  } while (((param_1 == 0) || ((short)param_2[0x1c] != *(short *)(unaff_r6 + 4))) ||
          ((int)((uint)*(ushort *)((int)param_2 + 0x72) << 0x17) < 0));
  switch(*(undefined1 *)(unaff_r6 + 6)) {
  case 0:
  case 2:
    break;
  case 1:
  case 3:
    if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
      bVar1 = *(byte *)(param_2 + 0x1e);
      if (bVar1 < 10) {
        if (7 < bVar1) goto code_r0x0c74323c;
        if (bVar1 == 2) goto code_r0x0c743218;
      }
      else if (bVar1 == 0x83) goto code_r0x0c743218;
      func_0x0c741178(param_2,0x406);
    }
  default:
    goto LAB_0c74319a;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) goto LAB_0c74319a;
  bVar1 = *(byte *)(param_2 + 0x1e);
  if (bVar1 < 10) {
    if (7 < bVar1) {
code_r0x0c74323c:
      func_0x0c740ae8(param_2);
      goto LAB_0c74319a;
    }
    if (bVar1 == 2) goto code_r0x0c743218;
  }
  else if (bVar1 == 0x83) goto code_r0x0c743218;
  func_0x0c741178(param_2,0x407);
  goto LAB_0c74319a;
code_r0x0c743218:
  param_4 = (uint)*(byte *)((int)param_2 + 0x79);
  param_3 = (uint)*(ushort *)((int)param_2 + 0x76);
  goto code_r0x0c743236;
}

