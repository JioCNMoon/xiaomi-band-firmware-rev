// FUN_0c34291c @ 0xc34291c  (thumb)

undefined4 FUN_0c34291c(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = (uint)(0 < param_3);
  *(bool *)(param_1 + 0x3fc) = 0 < param_3;
  iVar5 = param_1 + 0x5e1;
  uVar2 = (uint)*(byte *)(param_1 + 0x480);
  iVar6 = param_3;
  FUN_0c12a83c(iVar5,0x2cb6a244,0x2cd07f00,*(undefined4 *)(param_1 + 0xe8),uVar3,uVar2,param_3);
  if (*(char *)(param_1 + 0x5e0) != '\0') {
    FUN_0c130d20(6,0x2cb698ac,iVar5);
  }
  J03n(param_1 + 0x60);
  iVar4 = *(int *)(param_1 + 0xec);
  cVar1 = *(char *)(param_1 + 0x480);
  if (iVar4 == 2) {
    if (cVar1 == '\x05') {
      FUN_0c12a83c(iVar5,0x2cb6a278,0x2cd07f00,2,uVar3,uVar2,iVar6);
      cVar1 = *(char *)(param_1 + 0x5e0);
      goto joined_r0x0c3429c0;
    }
  }
  else if (iVar4 == 1) {
    if (cVar1 == '\x01') {
      FUN_0c12a83c(iVar5,0x2cb6a290,0x2cd07f00,1,uVar3,uVar2,iVar6);
      cVar1 = *(char *)(param_1 + 0x5e0);
    }
    else {
      if (cVar1 != '\x06') {
        if (cVar1 == '\x02') {
          FUN_0c12a83c(iVar5,0x2cb6a2bc,0x2cd07f00,*(undefined4 *)(param_1 + 0xe8),
             *(undefined1 *)(param_1 + 0x3fc),2,param_3);
          if (*(char *)(param_1 + 0x5e0) != '\0') {
            FUN_0c130d20(6,0x2cb698ac,iVar5);
          }
          FUN_0c342438(param_1);
          if (param_3 != 0) {
            return 0;
          }
          FUN_0c12a83c(iVar5,0x2cb6a2ec,0x2cd07f00);
          if (*(char *)(param_1 + 0x5e0) != '\0') {
            FUN_0c130d20(6,0x2cb698ac,iVar5);
          }
          (**(code **)(*(int *)(param_1 + 0x5ac) + 0x50))(param_1,0);
          (**(code **)(*(int *)(param_1 + 0x5ac) + 0x18))(param_1,0);
          *(undefined4 *)(param_1 + 0x548) = 0;
          *(undefined1 *)(param_1 + 0x480) = 0;
          return 0;
        }
        goto LAB_0c342980;
      }
      FUN_0c12a83c(iVar5,0x2cb6a2a4,0x2cd07f00,1,uVar3,uVar2,iVar6);
      cVar1 = *(char *)(param_1 + 0x5e0);
    }
joined_r0x0c3429c0:
    if (cVar1 != '\0') {
      FUN_0c130d20(6,0x2cb698ac,iVar5);
    }
    FUN_0c342438(param_1);
    return 0;
  }
LAB_0c342980:
  FUN_0c12a83c(iVar5,0x2cb6a308,0x2cd07f00,iVar4,cVar1,uVar2,iVar6);
  if (*(char *)(param_1 + 0x5e0) == '\0') {
    return 0;
  }
  FUN_0c130d20(6,0x2cb698ac,iVar5);
  return 0;
}


