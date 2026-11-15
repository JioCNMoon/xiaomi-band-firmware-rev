// FUN_0c024038 @ 0xc024038  (FUN_0c3a2658)

void FUN_0c024038(int param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = param_2[1];
  if (param_3 == 0) {
    bVar1 = *(byte *)(param_2 + 3);
    uVar3 = *param_2;
  }
  else {
    bVar1 = *(byte *)((int)param_2 + 0xd);
  }
  puVar2 = *(undefined4 **)(param_1 * 4 + 0x200b08b8);
  *puVar2 = uVar3;
  puVar2[0x22] = (uint)bVar1;
  return;
}


