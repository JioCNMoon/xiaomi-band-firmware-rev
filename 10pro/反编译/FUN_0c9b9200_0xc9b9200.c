// FUN_0c9b9200 @ 0xc9b9200  (thumb)

undefined4 FUN_0c9b9200(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_120 [260];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2ccaef10,0x2cb8991c,0x2cdbc4dc);
  }
  else {
    iVar5 = iRam2013fe6c + 0x70;
    for (iVar4 = *(int *)(iRam2013fe6c + 0x74); iVar5 != iVar4; iVar4 = *(int *)(iVar4 + 4)) {
      iVar1 = func_0x0ca00a48(iVar4 + 8,param_1);
      if (iVar1 == 0) {
        uVar6 = (uint)*(byte *)(iVar4 + 0x88);
        if (uVar6 < 3) {
          func_0x0ca00c08(auStack_120,0,0x100);
          FUN_0c12a8bc(auStack_120,0x100,0x2ccae458,*(undefined4 *)(uVar6 * 4 + 0x2013fe4c),param_1,0x2ccae66c
            );
          uVar2 = FUN_0c9bfab0(auStack_120,param_2);
          iVar4 = *(int *)(iRam2013fe6c + 0x74);
          iVar5 = iRam2013fe6c + 0x70;
          while( true ) {
            if (iVar5 == iVar4) {
              return uVar2;
            }
            iVar1 = func_0x0ca00a48(iVar4 + 8,param_1);
            if (iVar1 == 0) break;
            iVar4 = *(int *)(iVar4 + 4);
          }
          if (iVar4 == 0) {
            return uVar2;
          }
          if (*(int *)(iVar4 + 0xc4) == 0) {
            return uVar2;
          }
          FUN_0c9b77fc();
          *(undefined4 *)(iVar4 + 0xc4) = 0;
          uVar3 = FUN_0c9b8a34(param_1);
          *(undefined4 *)(iVar4 + 0xc4) = uVar3;
          return uVar2;
        }
        goto LAB_0c9b92c0;
      }
    }
    uVar6 = 3;
LAB_0c9b92c0:
    FUN_0c130d20(3,0x2ccaef30,0x2cb8991c,0x2cdbc4dc,uVar6);
  }
  return 0xffffffff;
}


