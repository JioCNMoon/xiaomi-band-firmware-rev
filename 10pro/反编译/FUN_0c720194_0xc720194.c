// FUN_0c720194 @ 0xc720194  (thumb)

undefined4 FUN_0c720194(int param_1,char *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x27c);
  uVar1 = FUN_0c714708(0x2cc2222c);
  if (2 < uVar1) {
    uVar2 = 0x2cc09dd8;
    if (param_2[1] != '\0') {
      uVar2 = 0x2cc7dd40;
    }
    uVar3 = 0x2cb3e090;
    if (*param_2 == '\x02') {
      uVar3 = 0x2ccb24b4;
    }
    FUN_0c6427d0(0x2cc27130,*(undefined2 *)(param_1 + 0xe),uVar2,uVar3);
  }
  *(char *)(iVar4 + (uint)(*param_2 == '\x03') * 0x18 + 0x17) = param_2[1];
  return 0;
}


