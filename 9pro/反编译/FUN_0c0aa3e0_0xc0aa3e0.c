// FUN_0c0aa3e0 @ 0xc0aa3e0  (thumb)

undefined4 FUN_0c0aa3e0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0c0a4eec(*param_1);
  if ((int)uVar5 == 0) {
    return 0xffff8a00;
  }
  puVar3 = (ushort *)*(undefined4 *)((ulonglong)uVar5 >> 0x20);
  if (param_3 - (int)puVar3 < 2) {
    return 0xffff8d00;
  }
  puVar2 = puVar3 + 1;
  uVar4 = (*puVar3 & 0xff) << 8 | (uint)(*puVar3 >> 8);
  *param_2 = (int)puVar2;
  if (uVar4 == 0) {
    return 0xffff8d00;
  }
  if (param_3 - (int)puVar2 < (int)uVar4) {
    return 0xffff8d00;
  }
  iVar1 = *param_1;
  if (*(code **)(iVar1 + 0x44) == (code *)0x0) {
    if (*(uint *)(iVar1 + 0xac) != uVar4) goto LAB_0c0aa430;
    iVar1 = FUN_0c09f120(*(undefined4 *)(iVar1 + 0xa8),puVar2,uVar4);
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0x44))(*(undefined4 *)(iVar1 + 0x48),param_1,puVar2,uVar4);
  }
  if (iVar1 == 0) {
    *param_2 = *param_2 + uVar4;
    return 0;
  }
LAB_0c0aa430:
  FUN_0c0aa374(param_1,2,0x73);
  return 0xffff9380;
}


