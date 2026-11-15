/* charCodeAt @ 0xc406210 */

int charCodeAt(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint unaff_r4;
  uint uVar6;
  int unaff_r5;
  undefined4 in_cr14;
  undefined8 uVar7;
  
  if (!SBORROW4(unaff_r4,0xb8)) {
    if (unaff_r4 < 0xb9) {
      iVar1 = func_0x0c1390b8(0x40,0x10,param_3,param_4,param_4);
      func_0x0c4c89d4(iVar1,0,0x10);
      return iVar1;
    }
    iVar1 = func_0x0c13904c(0x10);
    return iVar1;
  }
  coprocessor_load(7,in_cr14,unaff_r5 + -900);
  if (param_1 == 0) {
    func_0x0c130d74(3,uRam0c40640c,uRam0c406400,uRam0c4063fc);
  }
  else {
    iVar1 = func_0x0c110aec(param_1,0x401);
    if (iVar1 < 0) {
      func_0x0c130d74(6,uRam0c406408,uRam0c406400,uRam0c4063fc,param_1);
    }
    else {
      uVar7 = func_0x0c110578(iVar1,2,0,0,2);
      iVar5 = (int)((ulonglong)uVar7 >> 0x20);
      uVar2 = (uint)uVar7;
      uVar7 = func_0x0c139020(uVar2 + 1);
      iVar3 = (int)uVar7;
      if (iVar3 != 0) {
        uVar6 = 0;
        func_0x0c110578(iVar1,(int)((ulonglong)uVar7 >> 0x20),0,0,0);
        if ((int)(uint)(uVar2 == 0) <= iVar5) {
          do {
            iVar4 = func_0x0c1112f0(iVar1,iVar3 + uVar6,uVar2 - uVar6);
            uVar6 = uVar6 + iVar4;
            if (iVar4 < 1) {
              func_0x0c13904c(iVar3);
              func_0x0c0f9e9c(iVar1);
              func_0x0c130d74(6,uRam0c406404,uRam0c406400,uRam0c4063fc,param_1);
              return 0;
            }
          } while (-iVar5 < (int)(uint)(uVar6 < uVar2));
        }
        func_0x0c0f9e9c(iVar1);
        return iVar3;
      }
      func_0x0c0f9e9c(iVar1);
      func_0x0c130d74(3,uRam0c406410,uRam0c406400,uRam0c4063fc);
    }
  }
  return 0;
}

