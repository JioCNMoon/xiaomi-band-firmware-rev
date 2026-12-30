// FUN_0c045070 @ 0xc045070  (thumb)

void FUN_0c045070(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if ((param_2 != 0) || (param_2 = func_0x0c04cf54(uRam20103188), param_2 != 0)) {
    iVar2 = func_0x0c04cf3c(param_2);
    if (iVar2 == 0) {
      iVar2 = func_0x0c04ce3c(param_2,1);
      if (iVar2 == 0) {
        FUN_0c044908(param_1,param_2);
      }
    }
    else {
      uVar3 = FUN_0c047ed8(iVar2,0);
      *(char *)(param_1 + 0x5e) = (char)(uVar3 >> 8);
      *(char *)(param_1 + 0x5d) = (char)uVar3;
      *(char *)(param_1 + 0x5f) = (char)(uVar3 >> 0x10);
      *(char *)(param_1 + 0x60) = (char)(uVar3 >> 0x18);
      iVar4 = func_0x0c04ce3c(param_2,1,(uVar3 << 8) >> 0x18,uVar3 >> 0x18,param_4);
      if (iVar4 == 0) {
        FUN_0c044908(param_1,param_2);
      }
      do {
        iVar4 = iVar2;
        iVar2 = func_0x0c04cc6c(iVar4);
        if (iVar2 != 0) {
          iVar6 = 0;
          bVar1 = false;
          do {
            while (iVar7 = *(int *)(**(int **)(iVar4 + 8) + iVar6 * 4), !bVar1) {
              bVar1 = iVar7 == param_2;
LAB_0c0450d6:
              iVar6 = iVar6 + 1;
              if (iVar2 == iVar6) goto LAB_0c045104;
            }
            iVar5 = func_0x0c04ce3c(iVar7,1);
            if (iVar5 != 0) goto LAB_0c0450d6;
            iVar6 = iVar6 + 1;
            FUN_0c044908(param_1,iVar7);
          } while (iVar2 != iVar6);
        }
LAB_0c045104:
        CURLOPT_FTPPORT(iVar4,0x1a,param_1);
        CURLOPT_FTPPORT(iVar4,0x1b,param_1);
        CURLOPT_FTPPORT(iVar4,0x1c,param_1);
        iVar2 = func_0x0c04cf3c(iVar4);
        param_2 = iVar4;
      } while (iVar2 != 0);
    }
  }
  return;
}


