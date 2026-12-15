// FUN_0c635fa0 @ 0xc635fa0  (thumb)

void FUN_0c635fa0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_0c62ed84();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc87ec);
    return;
  }
  iVar3 = FUN_0c633804();
  if ((*(char *)(iVar2 + 0x103) == '\0') && (*(char *)(iVar2 + 0x104) == '\0')) {
    if (iVar3 == 0) {
      if (iRam200d9ae4 == 0) {
        return;
      }
    }
    else {
      puVar4 = (undefined4 *)(**(code **)(iVar3 + 0x8c))(iVar3,0,0,0);
      if (puVar4 != (undefined4 *)0x0) {
        iVar5 = func_0x0c596428(*puVar4);
        func_0x0c596d30(puVar4);
        if (iVar5 != 0) {
          (**(code **)(iVar3 + 0x34))(iVar3,0);
          FUN_0ca4ef40(6,0,0x2cc508b8,0x2cc4e0d8,0x2cdc8828,1,0);
          if (iRam200d9ae4 == 0) {
            return;
          }
          FUN_0c5f7a48(iRam200d9ae4,0);
        }
      }
      if (iRam200d9ae4 == 0) {
        return;
      }
      if ((*(char *)(iVar2 + 0x103) != '\0') || (*(char *)(iVar2 + 0x104) != '\0'))
      goto LAB_0c636030;
    }
    FUN_0ca4ef40(6,0,0x2cc5093c,0x2cc4e0d8,0x2cdc87ec);
    func_0x0c5964b8(*(undefined4 *)(iRam200d9ae4 + 0x18),1);
    func_0x0c596708(iRam200d9ae4,0x99,0);
    uVar6 = 0x2cc50834;
  }
  else {
    if (iRam200d9ae4 == 0) {
      return;
    }
LAB_0c636030:
    FUN_0ca4ef40(6,0,0x2cc508f8,0x2cc4e0d8,0x2cdc87ec);
    func_0x0c596cf0(*(undefined4 *)(iRam200d9ae4 + 0x18),1);
    func_0x0c596708(iRam200d9ae4,0xff,0);
    uVar6 = 0x2cc50768;
  }
  uVar1 = uRam200d9ae8;
  uVar6 = FUN_0ca41974(uVar6);
  (*(code *)0x1c075625)(uVar1,uVar6);
  return;
}


