/* analyze_vigor_by_path @ 0xc0209d8 */

void analyze_vigor_by_path(ushort *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int unaff_r4;
  int unaff_r6;
  uint unaff_r7;
  bool bVar4;
  
  param_4 = param_4 & 7;
  *(byte *)(unaff_r6 + unaff_r4) = (byte)param_3 & ~(byte)(unaff_r7 << param_4);
  *(byte *)(*(int *)(param_1 + 6) + unaff_r4) =
       *(byte *)(*(int *)(param_1 + 6) + unaff_r4) | (byte)(param_2 << param_4);
  iVar1 = (param_2 + (uint)param_1[1]) - (unaff_r7 & param_3 >> param_4);
  param_1[1] = (ushort)iVar1;
  uVar3 = (ushort)(byte)param_1[4] + *param_1;
  *param_1 = uVar3;
  if ((char)param_1[5] == '\0') {
    uVar2 = param_1[2] + 1;
  }
  else {
    uVar2 = param_1[2];
  }
  param_1[2] = uVar2;
  uVar2 = param_1[3];
  bVar4 = uVar2 <= uVar3;
  if (bVar4) {
    iVar1 = 1;
    uVar3 = uVar3 - uVar2;
  }
  if (bVar4) {
    *(char *)(param_1 + 5) = (char)iVar1;
    *param_1 = uVar3;
  }
  return;
}

