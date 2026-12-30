// FUN_0c971e08 @ 0xc971e08  (thumb)

void FUN_0c971e08(undefined4 param_1,undefined4 *param_2,int param_3,int *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined4 uVar3;
  
  iVar1 = *(int *)(unaff_r4 + 0x50);
  *(char *)(iVar1 + 9) = (char)unaff_r4;
  if (param_3 == 0) {
    uVar3 = FUN_0c8d0350(iVar1,0x140,0,param_4,param_4);
  }
  else {
    uVar3 = *param_2;
  }
  if (param_5 != '\0') {
    if (param_5 != '\x02') {
      iVar1 = *param_4;
      *param_2 = uVar3;
      *param_4 = iVar1;
      return;
    }
    iVar1 = FUN_0c8d0350(iVar1,0xf0);
    iVar2 = *param_4;
    *param_2 = uVar3;
    if (iVar2 <= iVar1) {
      iVar1 = iVar2;
    }
    *param_4 = iVar1;
    return;
  }
  iVar1 = FUN_0c8d0350(iVar1,0xf0);
  *param_2 = uVar3;
  *param_4 = iVar1;
  return;
}


