// FUN_0c60acc0 @ 0xc60acc0  (thumb)

int FUN_0c60acc0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined1 auStack_2c [24];
  
  if (param_4 == 0) {
    param_4 = 0x2cc80cbc;
  }
  FUN_0c623a9c(param_1,auStack_2c,param_2,param_3);
  iVar2 = FUN_0c613500(param_1,auStack_2c,param_4,param_5);
  if ((iVar2 == 0) &&
     (iVar5 = *(int *)(*(int *)(param_1 + 0xc) + -0x10), *(char *)(iVar5 + 6) != '\0')) {
    piVar3 = (int *)FUN_0c61dc5c(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x28),
                                 *(int *)(param_1 + 0x10),2,0);
    puVar4 = *(undefined8 **)(*(int *)(iVar5 + 0x10) + 8);
    *puVar4 = *(undefined8 *)piVar3;
    bVar1 = *(byte *)(piVar3 + 2);
    *(byte *)(puVar4 + 1) = bVar1;
    if (((int)((uint)bVar1 << 0x19) < 0) &&
       (((int)((uint)*(byte *)(*(int *)(iVar5 + 0x10) + 5) << 0x1a) < 0 &&
        ((*(byte *)(*piVar3 + 5) & 0x18) != 0)))) {
      FUN_0c616200(param_1);
    }
  }
  return iVar2;
}


