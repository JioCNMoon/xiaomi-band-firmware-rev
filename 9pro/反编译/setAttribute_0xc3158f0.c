// setAttribute @ 0xc3158f0  (thumb)

void setAttribute(int param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  
  if (param_1 != 0) {
    iVar6 = *(int *)*piRam200d4e84;
    if ((iVar6 != 0) && (iVar1 = FUN_0c3158cc(param_3), iVar1 != 0)) {
      if ((int)((uint)*(ushort *)(iVar1 + 0x50) << 0x18) < 0) {
        *(ushort *)(iVar1 + 0x50) = *(ushort *)(iVar1 + 0x50) & 0xff7f;
        if ((char)(param_2 + -1) == '\0') {
          iVar2 = func_0x0c071170(9);
          func_0x0c4349f0(iVar2,param_3,6);
          cVar4 = *(char *)(*piRam200d4e84 + 0x2c);
          uVar3 = 0x3097842b;
          if (cVar4 == '\x04') {
            cVar4 = '\x01';
          }
          *(char *)(iVar2 + 6) = cVar4;
          *(byte *)(iVar2 + 7) = *(byte *)(iVar1 + 0x13) & 3;
          bVar5 = *(byte *)(iVar1 + 1);
          if ((*(ushort *)(iVar1 + 0x24) & 0x200) == 0) {
            bVar5 = bVar5 & 1;
          }
          *(byte *)(iVar2 + 8) = bVar5;
        }
        else {
          iVar2 = func_0x0c071170(7);
          *(char *)(iVar2 + 6) = param_2 + -1;
          func_0x0c4349f0(iVar2,param_3,6);
          uVar3 = 0x30970434;
        }
        uVar3 = FUN_0c310e10(iVar2,0,uVar3);
        FUN_0c312aa4(iVar6,uVar3);
      }
    }
  }
  func_0x0c070790(param_3);
  return;
}


