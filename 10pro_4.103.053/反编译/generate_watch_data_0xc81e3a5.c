// generate_watch_data @ 0xc81e3a5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void generate_watch_data(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uStack_24;
  
  if (param_2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c81e648,_DAT_0c81e63c,_DAT_0c81e638);
  }
  else if ((*(int *)(param_1 + 0x48) == 0) || (*(char *)(*(int *)(param_1 + 0x48) + 0x30) == '\0'))
  {
    piVar1 = (int *)func_0x0c596660(0x34);
    if (piVar1 == (int *)0x0) {
      func_0x0ca4ef40(3,0,_DAT_0c81e644,_DAT_0c81e63c,_DAT_0c81e638);
      return;
    }
    func_0x0c595e00(piVar1,0,0x34);
    *(int **)(param_1 + 0x48) = piVar1;
    iVar2 = func_0x0c818318();
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c81e640,_DAT_0c81e63c,_DAT_0c81e638);
      func_0x0c596b38(piVar1);
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    else {
      func_0x0c595e00(piVar1 + 1,0,0x2c);
      puVar3 = (undefined4 *)func_0x0c81e09c();
      *puVar3 = piVar1 + 1;
      *(undefined1 *)(piVar1 + 9) = 1;
      piVar1[2] = *piVar1;
      func_0x0c5964b8(param_2,0x10);
      uVar4 = func_0x0c5965a8(param_2);
      func_0x0c5963e8(uVar4,_DAT_0c81e600);
      func_0x0c597290(uVar4,2,0);
      func_0x0c5974f0(param_2);
      iVar2 = func_0x0c89e6c8(param_2);
      func_0x0c596cf0(iVar2,0x4000);
      func_0x0c909258(iVar2);
      uStack_24 = uStack_24 & 0xff000000;
      func_0x0c5964d0(iVar2,uStack_24,0);
      func_0x0c596f60(iVar2,0,0);
      func_0x0c89e70c(iVar2,2);
      func_0x0c595d88(iVar2,4,0);
      uVar4 = func_0x0c596de8(param_2);
      uVar5 = func_0x0c596fa0(param_2);
      func_0x0c596248(iVar2,uVar4,uVar5);
      piVar1[1] = iVar2;
      (**(code **)(*piVar1 + 0x6c))(*piVar1,_DAT_0c81e604,param_2,piVar1);
      (**(code **)(*piVar1 + 0x70))(*piVar1,_DAT_0c81e608,param_2,piVar1);
      (**(code **)(*piVar1 + 0x74))(*piVar1,_DAT_0c81e60c,param_2,piVar1);
      (**(code **)(*piVar1 + 0x78))(*piVar1,_DAT_0c81e610,param_2,piVar1);
      (**(code **)(*piVar1 + 0x7c))(*piVar1,_DAT_0c81e614,param_2,piVar1);
      (**(code **)(*piVar1 + 0x80))(*piVar1,_DAT_0c81e618,param_2,piVar1);
      (**(code **)(*piVar1 + 0x84))(*piVar1,_DAT_0c81e61c,param_2,piVar1);
      (**(code **)(*piVar1 + 0x88))(*piVar1,_DAT_0c81e620,param_2,piVar1);
      (**(code **)(*piVar1 + 0x8c))(*piVar1,_DAT_0c81e624,param_2,piVar1);
      (**(code **)(*piVar1 + 0x90))(*piVar1,_DAT_0c81e628,param_2,piVar1);
      (**(code **)(*piVar1 + 0x9c))(*piVar1,_DAT_0c81e62c,param_2,0);
      iVar2 = (**(code **)(*piVar1 + 0x94))(*piVar1,0,param_2,0);
      piVar1[10] = iVar2;
      iVar2 = (**(code **)(*piVar1 + 0x98))(*piVar1,0,param_2,0);
      piVar1[0xb] = iVar2;
      func_0x0c81e11c(*piVar1);
      *(undefined2 *)(piVar1 + 0xc) = 0x101;
      iVar2 = func_0x0c8ac378(param_2);
      if (iVar2 != 0) {
        iVar2 = piVar1[1];
        *(undefined1 *)((int)piVar1 + 0x31) = 0;
        func_0x0c5972e8(iVar2);
        func_0x0c81be24(iVar2);
        uVar4 = func_0x0c5965a8(iVar2);
        func_0x0c5963e8(uVar4,_DAT_0c81e630);
        func_0x0c597290(uVar4,5,0,0xffffffec);
        func_0x0c596cf0(uVar4,2);
        func_0x0c596cf0(uVar4,0x40000);
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*_DAT_0c595e54)(uVar4,_DAT_0c81e634,7,piVar1);
        return;
      }
    }
  }
  return;
}


