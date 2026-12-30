// FUN_0c77cecc @ 0xc77cecc  (thumb)

void FUN_0c77cecc(int param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined *puStack_20;
  undefined4 uStack_1c;
  
  if (*(short *)(param_1 + 0x22) != 0) {
    iVar1 = FUN_0c763eb8(1);
    *(undefined1 *)(iVar1 + 4) = param_3;
    puStack_20 = &UNK_0c83cda1;
    uStack_1c = CONCAT13(1,(int3)CONCAT22((short)param_2,*(undefined2 *)(param_1 + 0x10)));
    puVar2 = (undefined4 *)FUN_0c72add4(8);
    *puVar2 = puStack_20;
    puVar2[1] = uStack_1c;
    FUN_0c72adf0(param_1 + 0x68,puVar2,&stack0xffffffe8);
    FUN_0c763f10(&puStack_20,iVar1);
    return;
  }
  if (param_2 >> 5 == 3) {
    puStack_20 = (undefined *)CONCAT31(puStack_20._1_3_,3);
    if (*(code **)*puRam2013c488 != (code *)0x0) {
      (**(code **)*puRam2013c488)(*(undefined4 *)(param_1 + 8),10,&puStack_20);
      uVar3 = *(ushort *)(param_1 + 0xc);
      goto joined_r0x0c77cf10;
    }
  }
  uVar3 = *(ushort *)(param_1 + 0xc);
joined_r0x0c77cf10:
  if ((int)((uint)uVar3 << 0x1e) < 0) {
    FUN_0c77e200(param_1,0);
    uVar3 = *(ushort *)(param_1 + 0xc);
  }
  *(ushort *)(param_1 + 0xc) = uVar3 & 0xefff;
  return;
}


