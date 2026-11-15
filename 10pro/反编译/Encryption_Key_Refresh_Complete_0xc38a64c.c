// Encryption_Key_Refresh_Complete @ 0xc38a64c  (FUN_0c3a2658)

void Encryption_Key_Refresh_Complete(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar4 = *(undefined4 *)(param_1 + 0x66c);
  *(undefined4 *)(param_1 + 0x756) = uVar4;
  *(byte *)(param_1 + 0x75a) = *(byte *)(param_1 + 0x67e) & 0x7f | *(char *)(param_1 + 0x67d) << 7;
  uVar3 = *(undefined4 *)(param_1 + 0x752);
  *(undefined4 *)(param_1 + 0x75b) = uVar3;
  func_0x0c130d20(6,0x2cb75cd4,0x2cb71b50,uVar3,uVar3,*(undefined4 *)(param_1 + 0x7e4),uVar4);
  uVar5 = *(undefined8 *)(param_1 + 0x660);
  iVar1 = func_0x0c1110fc(*(undefined4 *)(param_1 + 0xc),param_1 + 0x752,0xd,
                          (undefined8 *)(param_1 + 0x660),uVar5);
  if (iVar1 != 0xd) {
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(6,0x2cb75570,0x2cb71b50,*puVar2,uVar5,uVar4);
  }
  return;
}


