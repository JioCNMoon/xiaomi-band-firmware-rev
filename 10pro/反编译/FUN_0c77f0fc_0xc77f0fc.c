// FUN_0c77f0fc @ 0xc77f0fc  (thumb)

void FUN_0c77f0fc(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = FUN_0c72abc8(*piRam2013c48c + 8);
  if (uVar1 < 0x1e) {
    uVar1 = *param_3 & 0x1f;
    if ((0x80000001U >> uVar1 & 1) != 0) {
      uVar1 = 1;
    }
    while (iVar2 = FUN_0c78030c(uVar1), iVar2 != 0) {
      uVar1 = uVar1 + (((uint)((ulonglong)uVar1 * 0x88888889 >> 0x20) & 0xfffffff0) - uVar1 / 0x1e)
                      * -2 + 1 & 0xff;
    }
    *param_3 = (byte)uVar1;
    iVar2 = *piRam2013c48c;
    puVar3 = (undefined4 *)FUN_0c72ac14(0xc);
    FUN_0c72ac34(iVar2 + 8,puVar3);
    uVar4 = *(undefined4 *)(param_3 + 4);
    uVar5 = *(undefined4 *)(param_3 + 8);
    *puVar3 = *(undefined4 *)param_3;
    puVar3[1] = uVar4;
    puVar3[2] = uVar5;
  }
  else {
    *param_3 = 0;
  }
  FUN_0c7808dc(*(undefined4 *)(param_3 + 8),5,param_3);
  return;
}


