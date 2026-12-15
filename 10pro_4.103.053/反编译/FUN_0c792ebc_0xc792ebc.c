// FUN_0c792ebc @ 0xc792ebc  (thumb)

/* WARNING: Possible PIC construction at 0x0c792fc2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c792fc6) */

void FUN_0c792ebc(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  undefined1 *apuStack_78 [3];
  byte abStack_6c [4];
  undefined4 uStack_68;
  undefined1 *puStack_64;
  undefined1 auStack_60 [3];
  byte bStack_5d;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined1 auStack_48 [44];
  
  func_0x0c595e00(param_1 + 0x3c4,0,0x188);
  iVar5 = *(int *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x3c4) = param_2;
  if (iVar5 == 0) goto SUB_0c596140;
  func_0x0c596e18(auStack_60,0,0x40);
  uStack_68 = param_2;
  puStack_64 = auStack_60;
  (**(code **)(iVar5 + 0x1c))(apuStack_78,iVar5,1,&uStack_68);
  if ((int)apuStack_78[0] < 0) goto SUB_0c596140;
  bVar4 = true;
  *(undefined1 *)(param_1 + 0x3c9) = uStack_58;
  *(undefined1 *)(param_1 + 0x3c8) = 1;
  iVar5 = FUN_0c76a678(bStack_5d);
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0);
  }
  else {
    iVar1 = FUN_0ca4803c();
    if (iVar1 < 0xb) {
      iVar5 = FUN_0ca4803c(iVar5);
      bVar4 = iVar5 == 0;
    }
  }
  uVar2 = (uint)bStack_5d;
  *(bool *)(param_1 + 0x3ca) = bVar4;
  if ((uVar2 == 0xfd) || (uVar2 == 0x14)) {
    apuStack_78[0] = auStack_48;
  }
  else {
    if (uVar2 - 1 < 10) {
      abStack_6c[0] = bStack_5d;
      abStack_6c[1] = 0;
      (**(code **)(*(int *)(param_1 + 0x48) + 0x1c))
                (apuStack_78,*(int *)(param_1 + 0x48),0x23,abStack_6c);
    }
    else {
      iVar5 = FUN_0c782610(uStack_5c);
      if (iVar5 == 0) {
        apuStack_78[0] = (undefined1 *)0x2ccef414;
        goto LAB_0c792f6e;
      }
      apuStack_78[0] = (undefined1 *)FUN_0ca41974();
    }
    if (apuStack_78[0] == (undefined1 *)0x0) {
      apuStack_78[0] = (undefined1 *)0x2ccef414;
    }
  }
LAB_0c792f6e:
  FUN_0ca46938(param_1 + 0x3cb,0x80,0x2cbe8de4,apuStack_78[0]);
  if (*(int *)(param_1 + 0x48) == 0) {
    FUN_0ca4ef40(3,0,0x2cc9563c,0x2cc946f0);
    uVar3 = 0x2ccef414;
  }
  else {
    uRam2010ff40 = 0;
    FUN_0c792550(*(int *)(param_1 + 0x48),auStack_60,0x2010ff40,0x80);
    uVar3 = 0x2010ff40;
  }
  FUN_0ca46938(param_1 + 1099,0x80,0x2cbe8de4,uVar3);
  if (*(int *)(param_1 + 0x48) == 0) {
    FUN_0ca4ef40(3,0,0x2cc9563c,0x2cc946f0);
    uVar3 = 0x2ccef414;
  }
  else {
    uRam2010ff20 = 0;
    FUN_0c792988(auStack_60,0x2010ff20);
    uVar3 = 0x2010ff20;
  }
  FUN_0ca46938(param_1 + 0x4cb,0x80,0x2cbe8de4,uVar3);
SUB_0c596140:
  (*(code *)0x1c0658c5)(param_1 + 0x3a4,param_1 + 0x3c4);
  return;
}


