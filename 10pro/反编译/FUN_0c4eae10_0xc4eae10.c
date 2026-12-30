// FUN_0c4eae10 @ 0xc4eae10  (thumb)

void FUN_0c4eae10(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  
  uVar1 = FUN_0c4e4f5c(param_1,0);
  bVar3 = *(byte *)(param_2 + 0x14);
  uVar6 = *(undefined4 *)(param_2 + 4);
  if (bVar3 != 0) {
    bVar5 = 0;
    iVar4 = param_2 + 0x1c;
    do {
      if (*(char *)(iVar4 + -2) != '\0') {
        iVar2 = (**(code **)((uint)*(byte *)(iVar4 + -3) * 4 + 0x2cd2b0e0))(uVar1,iVar4 + -4,uVar6);
        if (iVar2 != 0) {
          __miwear_send_cb(iVar2,iVar4);
        }
        bVar3 = *(byte *)(param_2 + 0x14);
      }
      bVar5 = bVar5 + 1;
      iVar4 = iVar4 + 0x20;
    } while (bVar5 < bVar3);
  }
  return;
}


