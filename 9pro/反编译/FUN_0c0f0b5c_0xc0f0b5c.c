//  @ 0xc0f0b5c  (thumb)

void FUN_0c0f0b5c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_38 [12];
  uint uStack_2c;
  
  cVar1 = *(char *)(param_1 + 6);
  if (cVar1 == '\x01') {
    for (iVar6 = iRam200a17a4; iVar6 != 0x200a17a0; iVar6 = *(int *)(iVar6 + 4)) {
      if (*(uint *)(iVar6 + 0x10) == (uint)*(ushort *)(param_1 + 8)) {
        iVar2 = func_0x0c06756c(param_1 + 0x10);
        *(int *)(iVar6 + 0x14) = iVar2;
        if (iVar2 == 0) {
          return;
        }
        iVar3 = func_0x0c2fe30c(iVar2,3);
        iVar2 = iVar3;
        func_0x0c06b0e8(6,0x2c647627,0x2c7439c5,0x2c64973e,iVar3);
        if (iVar3 < 0) {
          uVar4 = 0x2c64763e;
        }
        else {
          func_0x0c06873c(iVar3,auStack_38);
          uStack_2c = uStack_2c & 0xfffffff7;
          func_0x0c06874c(iVar3,0,auStack_38);
          iVar3 = func_0x0c454d00(uRam200ba4d8,iVar3);
          *(int *)(iVar6 + 0x18) = iVar3;
          if (iVar3 != 0) {
            func_0x0c33997c(iVar3,0x800,&UNK_0c16f855,0);
            *(undefined2 *)(iVar6 + 0x1c) = 1;
            return;
          }
          uVar4 = 0x2c64765c;
        }
        func_0x0c06b0e8(3,uVar4,0x2c7439c5,0x2c64973e,iVar2);
        return;
      }
    }
  }
  else if (cVar1 == '\x02') {
    if (*(code **)(param_1 + 0xc) != (code *)0x0) {
      (**(code **)(param_1 + 0xc))(*(undefined1 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10));
    }
  }
  else {
    iVar6 = iRam200a17a4;
    if (cVar1 == '\0') {
      for (; iVar6 != 0x200a17a0; iVar6 = *(int *)(iVar6 + 4)) {
        if ((((uint)*(ushort *)(param_1 + 8) == *(uint *)(iVar6 + 0xc)) &&
            (piVar5 = *(int **)(iVar6 + 0x30), piVar5 != (int *)0x0)) && (*piVar5 != 0)) {
          *(uint *)(iVar6 + 0x10) = (uint)*(ushort *)(param_1 + 10);
          (*(code *)*piVar5)(param_1,*(undefined2 *)(param_1 + 10),*(undefined1 *)(param_1 + 0xc));
          if (*(char *)(param_1 + 0xc) == '\0') {
            FUN_0c0ef828(iVar6);
          }
        }
      }
    }
  }
  return;
}


