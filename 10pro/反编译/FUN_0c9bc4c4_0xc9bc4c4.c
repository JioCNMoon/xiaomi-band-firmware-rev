// FUN_0c9bc4c4 @ 0xc9bc4c4  (thumb)

undefined4 FUN_0c9bc4c4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != 0) {
    iVar5 = iRam2013fe6c + 0x70;
    for (iVar4 = *(int *)(iRam2013fe6c + 0x74); iVar5 != iVar4; iVar4 = *(int *)(iVar4 + 4)) {
      iVar2 = func_0x0ca00a48(iVar4 + 8,param_1);
      if (iVar2 == 0) {
        if (iVar4 != 0) {
          uVar3 = FUN_0c9c6c7c();
          iVar5 = iRam2013fe6c;
          uVar1 = uRam2013fe68;
          *(undefined4 *)(iVar4 + 0xc0) = uVar3;
          FUN_0c9be59c(uVar1,iVar5,iVar5 + 0x70);
          return 0;
        }
        break;
      }
    }
    FUN_0c130d20(3,0x2ccaff68,0x2cb8991c,0x2cdbc160,param_1);
  }
  return 0xffffffff;
}


