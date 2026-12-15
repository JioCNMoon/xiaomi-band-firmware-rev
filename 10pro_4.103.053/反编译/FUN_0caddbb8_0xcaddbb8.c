// FUN_0caddbb8 @ 0xcaddbb8  (thumb)

float FUN_0caddbb8(void)

{
  int iVar1;
  int iVar2;
  float extraout_s0;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0caddb88();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  iVar2 = 0;
  fVar3 = 0.0;
  do {
    fVar4 = *(float *)((int)uVar5 + iVar2 * 4) - extraout_s0;
    iVar2 = (int)(short)((short)iVar2 + 1);
    fVar3 = fVar3 + fVar4 * fVar4;
  } while (iVar2 < iVar1);
  return fVar3 / (float)(longlong)iVar1;
}


