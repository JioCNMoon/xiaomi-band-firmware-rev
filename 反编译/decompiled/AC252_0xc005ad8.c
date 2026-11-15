/* AC252 @ 0xc005ad8 */

void AC252(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *unaff_r4;
  uint unaff_r5;
  bool bVar5;
  float in_s14;
  float fVar6;
  
  while ((param_3 & 0xffff) <= unaff_r5) {
    bVar5 = param_4 == 0;
    param_4 = param_4 + -1;
    if (bVar5) {
      iVar4 = 0;
      goto code_r0x0c005ae6;
    }
    if ((((unaff_r4[-2] == 0 && unaff_r4[-1] == 0) || (0x32 < *(ushort *)(param_2 + 8))) ||
        (0x27 < *(ushort *)(param_2 + 0x20))) || (900 < *(ushort *)(param_2 + 0x2c))) break;
    unaff_r5 = (uint)*(ushort *)(param_2 + -4);
    fVar6 = (float)*(ushort *)(param_2 + 0x14) * in_s14;
    param_2 = param_2 + -2;
    unaff_r4 = unaff_r4 + -2;
    param_3 = (uint)(0.0 < fVar6) * (int)fVar6;
  }
  iVar4 = (int)(char)((char)param_4 + '\x01');
code_r0x0c005ae6:
  uVar3 = *(uint *)(param_1 + 0x9a4);
  uVar1 = *(uint *)(param_1 + (iVar4 + 0x144) * 8);
  uVar2 = *(uint *)(param_1 + (iVar4 + 0x144) * 8 + 4);
  if (uVar3 <= uVar2 && (uint)(uVar1 <= *(uint *)(param_1 + 0x9a0)) <= uVar3 - uVar2) {
    uVar1 = *(uint *)(param_1 + 0x9a0);
    uVar2 = uVar3;
  }
  func_0x0c029398(uVar1,uVar2,uRam0c005b20,uRam0c005b24);
  return;
}

