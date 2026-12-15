// FUN_0c733584 @ 0xc733584  (thumb)

float FUN_0c733584(char *param_1,int param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  
  bVar1 = *param_1 == '\0';
  fVar2 = (float)((uint)bVar1 * 0x44454000 + (uint)!bVar1 * 0x44cc57ae);
  fVar3 = (float)((uint)(param_1[1] == '\0') * (int)fVar2 +
                 (uint)(param_1[1] != '\0') * ((uint)bVar1 * 0x44611b85 + (uint)!bVar1 * 0x44da4571)
                 );
  if (299999 < *(int *)(param_1 + 4)) {
    fVar2 = 111.43;
  }
  if (299999 < *(int *)(param_1 + 4)) {
    fVar3 = fVar3 + fVar2;
  }
  if (param_1[8] != '\0') {
    fVar3 = fVar3 + 111.43;
  }
  if (param_1[9] != '\0') {
    fVar3 = fVar3 + 355.72;
  }
  if (param_1[10] != '\0') {
    fVar3 = fVar3 + 208.0;
  }
  if (param_1[0xc] != '\0') {
    fVar3 = fVar3 + 355.72;
  }
  if (param_1[0xd] != '\0') {
    fVar3 = fVar3 + 530.5;
  }
  if (param_1[0xe] != '\0') {
    fVar3 = fVar3 + 44.42;
  }
  return ((13562.5 / fVar3) * (float)(longlong)param_2) / 100.0;
}


