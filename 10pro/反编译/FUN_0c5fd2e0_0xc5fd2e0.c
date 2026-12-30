// FUN_0c5fd2e0 @ 0xc5fd2e0  (thumb)

undefined4 FUN_0c5fd2e0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined2 uStack_80;
  undefined1 uStack_7e;
  undefined1 auStack_7c [100];
  
  uVar5 = FUN_0c110a98(0x2cc026d0,1);
  iVar3 = (int)uVar5;
  if (iVar3 < 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc02704,0x2cb71850,0x2cd45578,*puVar2);
    return 0xffffffff;
  }
  uVar4 = 0;
  lVar6 = FUN_0c110524(iVar3,(int)((ulonglong)uVar5 >> 0x20),0x18,0,0);
  if (lVar6 == 0x18) {
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_7e = 0;
    func_0x0c4c8980(auStack_7c,0,100);
    iVar1 = FUN_0c11129c(iVar3,&uStack_88,0xb);
    if (iVar1 == 0xb) {
      param_1[1] = uStack_84;
      *param_1 = uStack_88;
      *(undefined2 *)(param_1 + 2) = uStack_80;
      *(undefined1 *)((int)param_1 + 10) = uStack_7e;
      uVar5 = FUN_0c11129c(iVar3,auStack_7c,100);
      iVar1 = (int)uVar5;
      if (iVar1 == 100) {
        func_0x0c4c8db0(param_2,auStack_7c);
        goto LAB_0c5fd348;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc(iVar1,(int)((ulonglong)uVar5 >> 0x20),iVar1);
      FUN_0c130d20(3,0x2cc02740,0x2cb71850,0x2cd45578,*puVar2);
    }
    else {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0272c,0x2cb71850,0x2cd45578,*puVar2);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc02718,0x2cb71850,0x2cd45578,*puVar2);
  }
  uVar4 = 0xffffffff;
LAB_0c5fd348:
  iVar3 = FUN_0c0f9e48(iVar3);
  if (iVar3 == 0) {
    return uVar4;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cc02754,0x2cb71850,0x2cd45578,*puVar2);
  return uVar4;
}


