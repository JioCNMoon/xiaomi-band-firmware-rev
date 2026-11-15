//  @ 0xc109f30  (thumb)

int FUN_0c109f30(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iStack_24 = 0x2c742470;
  if (param_4 != 0) {
    iStack_24 = param_4;
  }
  puStack_5c = &uStack_70;
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 0x10000;
  uStack_28 = param_5;
  uStack_70 = 0;
  uStack_6c = 0;
  iStack_44 = 0;
  uStack_40 = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  uStack_4c = 0;
  iStack_2c = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_68 = param_2;
  uStack_64 = param_3;
  iStack_60 = param_1;
  iVar2 = func_0x0c0f8b98(param_1,&UNK_0c17dfb1,&puStack_5c,
                          *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20),
                          *(undefined4 *)(param_1 + 0x5c));
  uStack_58 = func_0x0c0f90d6(param_1,uStack_58,uStack_50,0);
  uStack_50 = 0;
  func_0x0c0f81d4(param_1,uStack_4c,iStack_44 * 0x18);
  func_0x0c0f81d4(param_1,uStack_40,iStack_38 << 4);
  func_0x0c0f81d4(param_1,uStack_34,iStack_2c << 4);
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -0x10000;
  if ((iVar2 == 0) &&
     (iVar5 = *(int *)(*(int *)(param_1 + 0xc) + -0x10), *(char *)(iVar5 + 6) != '\0')) {
    piVar3 = (int *)func_0x0c0f7ba8(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x28),
                                    *(int *)(param_1 + 0x10),2,0);
    iVar6 = piVar3[1];
    piVar4 = *(int **)(*(int *)(iVar5 + 0x10) + 8);
    *piVar4 = *piVar3;
    piVar4[1] = iVar6;
    bVar1 = *(byte *)(piVar3 + 2);
    *(byte *)(piVar4 + 2) = bVar1;
    if (((int)((uint)bVar1 << 0x19) < 0) &&
       ((int)((uint)*(byte *)(*(int *)(iVar5 + 0x10) + 5) << 0x1a) < 0)) {
      if ((*(byte *)(*piVar3 + 5) & 0x18) != 0) {
        func_0x0c0f80b4(param_1);
      }
    }
  }
  return iVar2;
}


