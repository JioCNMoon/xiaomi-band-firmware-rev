// details_refresh @ 0xc10561a  (thumb)

byte details_refresh(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  bVar2 = *(byte *)(param_2 + 2) & 0xf;
  if ((*(byte *)(param_2 + 2) & 0xf) != 0) {
    uVar4 = param_2[1];
    *puVar1 = *param_2;
    puVar1[1] = uVar4;
    bVar2 = *(byte *)(param_2 + 2);
  }
  *(byte *)(puVar1 + 2) = bVar2;
  iVar3 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iVar3 + 0x10;
  return *(byte *)(iVar3 + 8) & 0xf;
}


