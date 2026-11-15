//  @ 0xc31fe8c  (thumb)

void FUN_0c31fe8c(undefined4 param_1,uint *param_2,short *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  short sVar4;
  uint uVar5;
  
  uVar5 = param_4;
  iVar1 = func_0x0c46a716(*(undefined4 *)(*piRam200d4eac + 0x20));
  if ((iVar1 != 0) && ((*param_2 & 0xff00) == 0x600)) {
    uVar2 = param_2[4];
    if ((param_4 & 0xffff) == 0x70) {
      sVar4 = *param_3;
    }
    else {
      sVar4 = 0;
    }
    if ((param_2[5] == 0x16820c1f) && (sVar4 == 0)) {
      if (*(char *)((int)param_3 + 1) == '\0') {
        puVar3 = (undefined1 *)func_0x0c071170(1);
        param_2[5] = 0x8878c20;
        *puVar3 = 1;
        func_0x0c310e54(param_2,puVar3,0x8878c20,(char)*param_2,uVar5);
        goto LAB_0c31feec;
      }
      *(undefined1 *)(uVar2 + 8) = 0;
    }
    FUN_0c31fe10(uVar2,1);
  }
LAB_0c31feec:
  func_0x0c070790(param_3);
  return;
}


