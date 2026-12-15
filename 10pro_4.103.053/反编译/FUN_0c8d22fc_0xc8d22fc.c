// FUN_0c8d22fc @ 0xc8d22fc  (thumb)

int * FUN_0c8d22fc(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdff8d4);
  }
  else {
    iVar1 = FUN_0c8cb924(*param_1);
    if (iVar1 < 1) {
      FUN_0ca4ef40(3,0,0x2cccc084,0x2cc66bd0,0x2cdff8d4);
    }
    else {
      piVar2 = (int *)FUN_0c8fd198(8);
      if (piVar2 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cccc0a8,0x2cc66bd0,0x2cdff8d4);
      }
      else {
        *piVar2 = iVar1;
        piVar2[1] = 0;
        iVar1 = FUN_0c8cba80(*param_1,param_2,iVar1);
        if (iVar1 != 0) {
          piVar2[1] = iVar1;
          return piVar2;
        }
        FUN_0ca57f88(piVar2);
        FUN_0ca4ef40(3,0,0x2cccc0d4,0x2cc66bd0,0x2cdff8d4);
      }
    }
  }
  return (int *)0x0;
}


