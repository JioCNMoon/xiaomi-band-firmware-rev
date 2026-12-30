// FUN_0c451a10 @ 0xc451a10  (thumb)

int * FUN_0c451a10(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined2 *puVar8;
  int iVar9;
  
  piVar1 = (int *)(*pcRam200a19d0)(0x20);
  piVar4 = piVar1;
  if (piVar1 != (int *)0x0) {
    iVar2 = (*pcRam200a1a04)(param_2);
    if (iVar2 == 0) {
      (*pcRam200a19cc)(piVar1);
      piVar4 = (int *)0x0;
    }
    else {
      func_0x0c4349f0(piVar1 + 5,param_1,4);
      iVar5 = 0;
      piVar1[1] = 0;
      piVar1[2] = 2;
      piVar6 = (int *)0x0;
      piVar1[6] = (int)(piVar1 + 5);
      piVar1[7] = 0;
      piVar1[3] = 4;
      *piVar1 = iVar2;
      piVar1[4] = (int)(piVar1 + 6);
      piVar7 = (int *)0x0;
      while( true ) {
        iVar9 = *(int *)(piVar1[4] + iVar5);
        piVar4 = piVar6;
        if (iVar9 == 0) break;
        iVar3 = func_0x0c434888(*piVar1);
        piVar4 = (int *)(*pcRam200a19c8)(1,iVar3 + 0x31);
        if (piVar4 == (int *)0x0) {
          change_sms_default_reply(piVar6);
          break;
        }
        piVar4[6] = (int)(piVar4 + 8);
        piVar4[5] = (int)(piVar4 + 0xc);
        func_0x0c4349f0(piVar4 + 0xc,*piVar1,iVar3 + 1);
        if (piVar6 == (int *)0x0) {
          piVar6 = piVar4;
        }
        if (piVar7 != (int *)0x0) {
          piVar7[7] = (int)piVar4;
        }
        iVar3 = piVar1[2];
        piVar4[2] = 1;
        piVar4[1] = iVar3;
        piVar4[4] = 0x10;
        if (iVar3 == 2) {
          puVar8 = (undefined2 *)piVar4[6];
          func_0x0c4349f0(puVar8 + 2,iVar9);
          *puVar8 = (short)piVar1[2];
          puVar8[1] = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
        }
        iVar5 = iVar5 + 4;
        piVar7 = piVar4;
      }
      (*pcRam200a19cc)(iVar2);
      (*pcRam200a19cc)(piVar1);
    }
  }
  return piVar4;
}


