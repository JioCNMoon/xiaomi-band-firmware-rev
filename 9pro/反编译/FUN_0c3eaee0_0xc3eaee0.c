//  @ 0xc3eaee0  (thumb)

undefined4 FUN_0c3eaee0(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 auStack_60 [56];
  int iStack_28;
  
  puVar1 = (undefined4 *)func_0x0c10551c(param_1,1,0x2c759551);
  if (*(char *)(puVar1 + 2) == '\0') {
    uVar3 = func_0x0c0fff38(param_1,2);
    uVar7 = FUN_0c3e52c0(param_1);
    uVar4 = *puVar1;
    uVar5 = puVar1[1];
    iVar6 = *(int *)uVar7;
    if (iVar6 == 0) {
      func_0x0c06b0e8(3,0x2c684359,0x2c759ff1,0x2c707276);
    }
    else {
      piVar2 = (int *)func_0x0c34cc9c(iVar6,(int)((ulonglong)uVar7 >> 0x20),uVar4,uVar5);
      if (piVar2 == (int *)0x0) {
        func_0x0c06b0e8(3,0x2c743ca9,0x2c759ffd,0x2c712df0,uVar4,uVar5);
      }
      else {
        func_0x0c45d574(auStack_60);
        iStack_28 = iVar6;
        iVar6 = func_0x0c34f890(auStack_60,uVar3);
        if ((iVar6 == 0) && (iVar6 = func_0x0c350ef4(auStack_60,piVar2,1), iVar6 == 0)) {
          (**(code **)(*piVar2 + 0x3c))(piVar2);
          iVar6 = 0;
        }
        else {
          iVar6 = 0x16;
        }
        func_0x0c469c70(auStack_60);
        if (iVar6 == 0) {
          return 1;
        }
      }
    }
    uVar3 = 0x2c75a008;
  }
  else {
    uVar3 = 0x2c7595fa;
  }
  uVar3 = func_0x0c100968(param_1,uVar3);
  return uVar3;
}


