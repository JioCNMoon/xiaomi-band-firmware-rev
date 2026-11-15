//  @ 0xc131424  (thumb)

int FUN_0c131424(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_ec [12];
  undefined1 auStack_e0 [8];
  uint uStack_d8;
  short sStack_d2;
  short sStack_d0;
  undefined1 auStack_80 [14];
  short sStack_72;
  short sStack_70;
  
  iVar3 = 0;
  *param_4 = 0;
  iVar1 = func_0x0c2ffc38(param_2,auStack_e0);
  if ((iVar1 == -1) || ((uStack_d8 & 0xf000) != 0x8000)) {
    iVar3 = func_0x0c064ea8(param_2,0x2c65c350);
    *param_3 = iVar3;
    if (iVar3 != 0) {
      return 0;
    }
  }
  else {
    iVar1 = func_0x0c134678(param_1,auStack_ec,9);
    if (iVar1 != 0) goto LAB_0c1314e2;
    iVar3 = func_0x0c137094(0x2c656014,param_2,auStack_ec);
    if (iVar3 == 0) {
      iVar1 = 0x1b;
      goto LAB_0c1314e2;
    }
    iVar1 = func_0x0c2fe30c(iVar3,0xe,0x180);
    if (iVar1 != -1) {
      iVar2 = func_0x0c2fe038(iVar1,auStack_80);
      if ((((iVar2 == -1) || (sStack_72 != sStack_d2)) || (sStack_70 != sStack_d0)) ||
         (iVar2 = func_0x0c2fe5fc(iVar1,uStack_d8), iVar2 != -1)) {
        iVar2 = func_0x0c064e74(iVar1,0x2c65c350);
        *param_3 = iVar2;
        if (iVar2 != 0) {
          *param_4 = iVar3;
          return 0;
        }
      }
      func_0x0c2fdba4(iVar1);
      func_0x0c2ffe00(iVar3);
    }
  }
  iVar1 = 0x17;
LAB_0c1314e2:
  (*pcRam200a19cc)(iVar3);
  *param_4 = 0;
  return iVar1;
}


