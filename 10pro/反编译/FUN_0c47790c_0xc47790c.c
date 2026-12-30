// FUN_0c47790c @ 0xc47790c  (thumb)

void FUN_0c47790c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  puVar4 = (undefined8 *)FUN_0c477854();
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)func_0x0c4c7a40(0x40);
    if (puVar4 == (undefined8 *)0x0) {
      FUN_0c130d20(3,0x2cba281c,0x2cba48a8,0x2cd22f00,param_4);
      return;
    }
    puVar8 = puVar4 + 6;
    func_0x0c4c9520(puVar4,0,0x40);
    *(undefined8 **)(puVar4 + 6) = puVar8;
    *(undefined8 **)((int)puVar4 + 0x34) = puVar8;
    iVar7 = *param_1 + param_1[1] * 0x3c;
    *(int *)(puVar4 + 1) = iVar7;
    *(int *)((int)puVar4 + 0xc) = iVar7 >> 0x1f;
    if (param_1[5] == 0x100) {
      uVar6 = 2;
    }
    else {
      uVar6 = param_1[5] == 0x200;
    }
    *(undefined1 *)(puVar4 + 5) = uVar6;
    if ((char)param_1[10] == '\x01') {
      *(undefined1 *)(puVar4 + 2) = 1;
      *(int *)((int)puVar4 + 0x24) = param_1[5];
      uVar12 = FUN_0c4775ac(param_1[1],*param_1,puVar4);
      *puVar4 = uVar12;
      uVar12 = FUN_0c4775ac(param_1[1],*param_1,puVar4,0);
    }
    else {
      *(undefined1 *)(puVar4 + 2) = 0;
      *(undefined4 *)((int)puVar4 + 0x24) = 0xffffffff;
      uVar11 = FUN_0c4775ac(param_1[1],*param_1,puVar4);
      uVar12 = 5;
      *puVar4 = uVar11;
    }
    puVar4[3] = uVar12;
    if (piRam20111450 != (int *)0x2011144c) {
      uVar10 = *(uint *)(puVar4 + 1);
      iVar7 = *(int *)((int)puVar4 + 0xc);
      piVar3 = (int *)piRam20111450[1];
      piVar2 = piRam20111450;
      do {
        piVar1 = piVar3;
        uVar9 = piVar2[-0xc];
        iVar5 = piVar2[-0xb];
        if (((int)((iVar7 - iVar5) - (uint)(uVar10 < uVar9)) < 0 !=
             (SBORROW4(iVar7,iVar5) != SBORROW4(iVar7 - iVar5,(uint)(uVar10 < uVar9)))) ||
           (((iVar7 == iVar5 && uVar10 == uVar9 && (*(char *)(puVar4 + 2) != '\0')) &&
            ((char)piVar2[-10] == '\0')))) {
          *(int *)(puVar4 + 7) = *piVar2;
          *(int **)((int)puVar4 + 0x3c) = piVar2;
          *(undefined8 **)(*piVar2 + 4) = puVar4 + 7;
          *piVar2 = (int)(puVar4 + 7);
          goto LAB_0c477920;
        }
        piVar3 = (int *)piVar1[1];
        piVar2 = piVar1;
      } while (piVar1 != (int *)0x2011144c);
    }
    *(undefined8 **)(puVar4 + 7) = puRam2011144c;
    *(undefined4 *)((int)puVar4 + 0x3c) = 0x2011144c;
    *(undefined8 **)((int)puRam2011144c + 4) = puVar4 + 7;
    puRam2011144c = puVar4 + 7;
  }
  else {
    puVar8 = puVar4 + 6;
  }
LAB_0c477920:
  param_1[0xf] = *(int *)(puVar4 + 6);
  param_1[0x10] = (int)puVar8;
  *(int **)(*(int *)(puVar4 + 6) + 4) = param_1 + 0xf;
  *(int **)(puVar4 + 6) = param_1 + 0xf;
  *(int *)((int)puVar4 + 0x2c) = *(int *)((int)puVar4 + 0x2c) + 1;
  return;
}


