// FUN_0c410934 @ 0xc410934  (thumb)

void FUN_0c410934(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    uVar1 = (uint)*(byte *)(param_1 + 5);
    iVar2 = param_2;
    city_list_create(2,0x2c7648fe,0x2c7649b1,0x49,0x2c7648fe,uVar1,param_2,param_4);
    if (*(char *)(param_1 + 5) == '\0') {
      if (param_2 == 1) {
        *(char *)(param_1 + 5) = (char)param_2;
      }
    }
    else if (((*(char *)(param_1 + 5) == '\x02') &&
             (*(char *)(param_1 + 5) = (char)param_2, param_2 != 2)) &&
            (*(char *)(*(int *)(param_1 + 0xcbc) + 0xae) == '\0')) {
      city_list_create(2,0x2c7648fe,0x2c7649c5,0x49,0x2c7648fe,uVar1,iVar2,param_4);
      FUN_0c4105b4(param_1,param_1);
    }
    city_list_create(2,0x2c7648fe,0x2c7649d0,0x49,0x2c7648fe,*(undefined1 *)(param_1 + 5),iVar2,
                     param_4);
  }
  return;
}


