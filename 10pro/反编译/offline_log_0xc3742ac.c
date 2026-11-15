// offline_log @ 0xc3742ac  (FUN_0c3a2658)

undefined4 offline_log(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  iVar2 = *(int *)(param_2 + 4);
  if (-1 < iVar2) {
    uVar3 = func_0x0c112640(iVar2,param_1 + 0xd4,1);
    if ((int)uVar3 == 1) {
      lVar4 = func_0x0c110524(iVar2,(int)((ulonglong)uVar3 >> 0x20),1,0,0);
      if (lVar4 != -1) {
        return 0;
      }
      puVar1 = (undefined4 *)func_0x0c1245bc((int)lVar4);
      func_0x0c130d20(4,0x2cb726c4,0x2cb725ac,*puVar1);
    }
    else {
      puVar1 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(4,0x2cb726ac,0x2cb725ac,*puVar1,iVar2);
    }
  }
  return 0xffffffff;
}


