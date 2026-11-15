// update_row_from_list @ 0xc170732  (thumb)

undefined4
update_row_from_list
          (undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,uint param_5)

{
  char cVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if ((((int)param_5 < 0) && (iVar4 = *(int *)(param_3 + 0x28), *(int *)(param_3 + 0x2c) == -7)) &&
     (param_5 = param_5 & 0x7fffffff, param_5 < (*(uint *)(iVar4 + 4) & 0x7fffffff))) {
    if (param_2 != (undefined4 *)0x0) {
      cVar1 = *(char *)(iVar4 + 7);
      if (cVar1 < 0) {
        uVar3 = *(ushort *)(iVar4 + (param_5 + 8) * 2);
      }
      else {
        uVar3 = (ushort)*(byte *)(iVar4 + param_5 + 0x10);
      }
      *param_2 = 4;
      uVar5 = FUN_0c14ebee(param_1,uVar3,(int)cVar1,4,param_4);
      *(undefined8 *)(param_2 + 2) = uVar5;
      param_2[4] = 0;
      param_2[5] = 3;
      param_2[6] = 0;
      param_2[7] = 3;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


