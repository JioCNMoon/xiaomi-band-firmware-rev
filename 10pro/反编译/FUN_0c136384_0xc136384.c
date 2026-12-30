// FUN_0c136384 @ 0xc136384  (thumb)

int * FUN_0c136384(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  
  cVar1 = (char)param_1[1];
  while ((piVar2 = param_1, cVar1 == '\0' && (*param_1 != 0))) {
    param_1 = (int *)FUN_0c13627c(param_1);
    cVar1 = (char)param_1[1];
  }
LAB_0c1363ac:
  if (piVar2 != (int *)0x0) {
    uVar3 = (uint)*(byte *)((int)piVar2 + 5);
    piVar7 = (int *)*piVar2;
    if (uVar3 != 0) goto LAB_0c1363d2;
    while (piVar6 = piVar2, piVar2 = piVar7, piVar7 != (int *)0x0) {
      while( true ) {
        uVar4 = (uint)*(byte *)(piVar2 + 1);
        uVar3 = 0xc4 - *(byte *)(piVar6 + 1);
        if (uVar4 <= uVar3) {
          uVar3 = uVar4;
        }
        if (uVar3 != 0) {
          func_0x0c4c8db0(*(byte *)(piVar6 + 1) + 0xc + (int)piVar6,
                          *(byte *)((int)piVar2 + 5) + 0xc + (int)piVar2,uVar3,uVar4,param_4);
          *(char *)(piVar6 + 1) = (char)piVar6[1] + (char)uVar3;
          uVar5 = (uint)*(byte *)(piVar2 + 1) - (uVar3 & 0xff);
          uVar4 = uVar5 & 0xff;
          *(char *)(piVar2 + 1) = (char)uVar5;
          *(char *)((int)piVar2 + 5) = (char)uVar3 + *(char *)((int)piVar2 + 5);
        }
        if (uVar4 == 0) {
          piVar2 = (int *)FUN_0c13627c(piVar2);
          *piVar6 = (int)piVar2;
          goto LAB_0c1363ac;
        }
        uVar3 = (uint)*(byte *)((int)piVar2 + 5);
        piVar7 = (int *)*piVar2;
        if (uVar3 == 0) break;
LAB_0c1363d2:
        func_0x0c4c8db0(piVar2 + 3,uVar3 + 0xc + (int)piVar2,(char)piVar2[1]);
        *(undefined1 *)((int)piVar2 + 5) = 0;
        piVar6 = piVar2;
        piVar2 = piVar7;
        if (piVar7 == (int *)0x0) {
          return param_1;
        }
      }
    }
  }
  return param_1;
}


