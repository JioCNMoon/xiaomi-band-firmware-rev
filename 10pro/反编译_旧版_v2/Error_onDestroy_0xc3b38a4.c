// Error_onDestroy @ 0xc3b38a4  (FUN_0c3a2658)

undefined4 Error_onDestroy(int param_1,int param_2,int param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  
  if (param_2 == 0x2cd463fc) {
    if (((param_3 == 1) && (func_0x0c3b37c4(param_1,param_4), param_4[8] != '\0')) &&
       (*(int *)(param_1 + 0x14) != 0)) {
      func_0x0c3b25d4(*(undefined4 *)(param_1 + 4),0x2cd463fc,1);
      FUN_0c3b23bc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = 0;
      func_0x0c130d20(6,0x2cb79b50,0x2cb79b24);
    }
  }
  else if (param_2 == 0x2cd464bc) {
    if (param_4[8] == '\x02') {
      uVar1 = *(undefined4 *)(param_1 + 0xc);
      func_0x0c130d20(7,0x2cb79b70,0x2cb79b24,*(undefined4 *)(param_1 + 0x10),uVar1);
      if (*(int *)(param_1 + 0x10) != -1) {
        if (*(char *)(param_1 + 0x18) == '\0') {
          iVar2 = 0x1e;
        }
        else {
          iVar2 = 10;
        }
        iVar3 = *(int *)(param_1 + 0xc) + 1;
        *(int *)(param_1 + 0xc) = iVar3;
        *(int *)(param_1 + 0x10) = iVar2;
        if (iVar2 <= iVar3) {
          func_0x0c130d20(6,0x2cb79bbc,0x2cb79b24,*(char *)(param_1 + 0x18),uVar1);
          if (*(int *)(param_1 + 0x14) == 0) {
            func_0x0c130d20(6,0x2cb79b60,0x2cb79b24,0,uVar1);
            func_0x0c3b23cc(*(undefined4 *)(param_1 + 4),0x2cd463fc,1);
            uVar1 = modifyAnim(*(undefined4 *)(param_1 + 4));
            *(undefined4 *)(param_1 + 0x14) = uVar1;
          }
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
      }
    }
  }
  else if ((param_2 == 0x2cd4643c) && (param_4 != (char *)0x0)) {
    cVar4 = *param_4;
    if (cVar4 == '\x03') {
      *(undefined1 *)(param_1 + 0x18) = 1;
    }
    else {
      bVar5 = cVar4 == '\x04';
      if (bVar5) {
        cVar4 = '\0';
      }
      if (bVar5) {
        *(char *)(param_1 + 0x18) = cVar4;
      }
    }
  }
  return 0;
}


