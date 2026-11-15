//  @ 0xc2ee992  (thumb)

undefined4 FUN_0c2ee992(byte *param_1,ushort *param_2,uint *param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (*param_1 == 2) {
    if (*param_3 < 0x10) {
      uVar3 = 0xffffffda;
    }
    else {
      if (param_1[1] == 1) {
        iVar4 = *(int *)(param_1 + 4);
        uVar2 = *(ushort *)(iVar4 + 0x5e);
      }
      else {
        if (param_1[1] != 2) {
          return 0xffffffa1;
        }
        iVar4 = *(int *)(param_1 + 4);
        uVar2 = *(ushort *)(iVar4 + 0x28);
      }
      param_2[1] = uVar2;
      iVar5 = *(int *)(iVar4 + 0x20);
      iVar4 = *(int *)(iVar4 + 0x24);
      if (iVar5 == 0) {
        bVar1 = *param_1;
        *param_2 = (ushort)bVar1;
        param_2[2] = 0;
        param_2[3] = 0;
        func_0x0c4349c0(param_2 + 4,0,8,bVar1,param_4);
        *param_3 = 0x10;
      }
      else {
        func_0x0c46a920();
        if (iVar4 == 0) {
          iVar4 = iVar5;
        }
        iVar4 = func_0x0c2f7964(iVar5,iVar4);
        if (iVar4 == 0) {
          func_0x0c2f76e4();
          return 0xffffffea;
        }
        *param_2 = (ushort)*param_1;
        uVar3 = *(undefined4 *)(iVar4 + 0x24);
        *(undefined4 *)(param_2 + 2) = uVar3;
        func_0x0c4349c0(param_2 + 4,0,8,uVar3,param_4);
        *param_3 = 0x10;
        func_0x0c2f76e4();
      }
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffff9f;
  }
  return uVar3;
}


