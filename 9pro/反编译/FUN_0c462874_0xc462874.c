// FUN_0c462874 @ 0xc462874  (thumb)

undefined4 FUN_0c462874(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 2;
  }
  else {
    iVar1 = param_2;
    city_list_create(4,0x2c7643b1,0x2c77f8dc,0x45,0x2c7643b1,*(undefined1 *)(param_1 + 0x19),param_2
                    );
    if (param_2 == 0) {
      uVar3 = 0;
      if (*(char *)(param_1 + 0x19) != '\0') {
        *(undefined4 *)(param_1 + 0x50) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0;
        uVar2 = (uint)*(byte *)(param_1 + 0x1a);
        *(undefined1 *)(param_1 + 0x19) = 0;
        city_list_create(4,0x2c7643b1,0x2c764446,0x45,0x2c7643b1,uVar2,iVar1);
        if (*(char *)(param_1 + 0x1a) == '\0') {
          if (*(char *)(param_1 + 0x14) == '\x01') {
            (**(code **)(param_1 + 0x24))(1);
            *(undefined1 *)(param_1 + 0x1a) = 1;
            iVar1 = *(int *)(param_1 + 0x48);
            city_list_create(4,0x2c7643b1,0x2c77f959,0x45,0x2c7643b1,uVar2,iVar1,
                             *(undefined4 *)(param_1 + 0x4c),1,*(undefined1 *)(param_1 + 0x19),
                             *(undefined1 *)(param_1 + 0x14));
          }
        }
        city_list_create(4,0x2c7643b1,0x2c764462,0x45,0x2c7643b1,*(undefined1 *)(param_1 + 0x1a),
                         iVar1);
      }
    }
    else {
      if (*(char *)(param_1 + 0x19) == '\0') {
        *(undefined1 *)(param_1 + 0x19) = 1;
        uVar2 = (uint)*(byte *)(param_1 + 0x1a);
        *(undefined4 *)(param_1 + 0x50) = param_3;
        *(undefined4 *)(param_1 + 0x54) = param_4;
        city_list_create(4,0x2c7643b1,0x2c764446,0x45,0x2c7643b1,uVar2,iVar1);
        if (*(char *)(param_1 + 0x1a) != '\0') {
          (**(code **)(param_1 + 0x24))(2);
          *(undefined1 *)(param_1 + 0x1a) = 0;
          iVar1 = *(int *)(param_1 + 0x48);
          city_list_create(4,0x2c7643b1,0x2c77f90e,0x45,0x2c7643b1,uVar2,iVar1,
                           *(undefined4 *)(param_1 + 0x4c),0,*(undefined1 *)(param_1 + 0x19),
                           *(undefined1 *)(param_1 + 0x14));
        }
        city_list_create(4,0x2c7643b1,0x2c764462,0x45,0x2c7643b1,*(undefined1 *)(param_1 + 0x1a),
                         iVar1);
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}


