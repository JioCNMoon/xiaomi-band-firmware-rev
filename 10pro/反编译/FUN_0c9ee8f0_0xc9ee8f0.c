// FUN_0c9ee8f0 @ 0xc9ee8f0  (thumb)

void FUN_0c9ee8f0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar3 = (undefined4 *)*param_1;
  uVar4 = *puVar3;
  puVar3[1] = 0;
  uVar1 = FUN_0c6090a4(uVar4);
  iVar2 = puVar3[0x1a];
  if (iVar2 != -2) {
    FUN_0c60a338(uVar4,0xfff0b9d8,iVar2,iVar2 >> 0x1f);
    FUN_0c60a338(uVar4,0xfff0b9d8,puVar3[0x1b],(int)puVar3[0x1b] >> 0x1f);
    FUN_0c60a338(uVar4,0xfff0b9d8,puVar3[0x18],(int)puVar3[0x18] >> 0x1f);
    iVar2 = device_is_active(uVar4);
    (**(code **)(iVar2 + 0xc))(uVar4,2,0);
  }
  FUN_0c60c6f4(uVar4,0xfff0b9d8,puVar3[0x1b]);
  puVar3[0x1b] = 0xfffffffe;
  FUN_0c6090bc(uVar4,uVar1);
  return;
}


