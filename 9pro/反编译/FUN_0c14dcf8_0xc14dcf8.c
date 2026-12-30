// FUN_0c14dcf8 @ 0xc14dcf8  (thumb)

undefined4 FUN_0c14dcf8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 in_stack_00000010;
  
  uVar3 = param_4 * param_3 + param_3;
  piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x18) + 0xd4) +
                    (uVar3 >> (0x20U - *(int *)(*(int *)(param_1 + 0x18) + 200) & 0xff)) * 4);
  do {
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)FUN_0c442d5c(param_1,param_4,2);
      if (piVar2 == (int *)0x0) {
        uVar1 = 0;
      }
      else {
LAB_0c14dd46:
        uVar1 = FUN_0c14dbba(param_1,piVar2,in_stack_00000010);
      }
      return uVar1;
    }
    if (((uVar3 == piVar2[7]) && (param_4 == piVar2[0xd])) && (piVar2[10] == 0)) {
      *piVar2 = *piVar2 + 1;
      goto LAB_0c14dd46;
    }
    piVar2 = (int *)piVar2[0xc];
  } while( true );
}


