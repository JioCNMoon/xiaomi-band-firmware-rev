// FUN_0c798738 @ 0xc798738  (thumb)

void FUN_0c798738(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iStack_a0;
  int iStack_9c;
  ushort auStack_98 [2];
  int aiStack_94 [11];
  undefined1 auStack_68 [68];
  
  uVar11 = 4;
  FUN_0ca4ef40(6,0,0x2cc967b4,0x2cc966e4,0x2cde222c,0xc,4);
  iVar2 = FUN_0c5f3010(0x200e518c,0x2cde224c,1,0x2cc8ea2c,0);
  if (iVar2 != 0) {
    FUN_0ca4ef40(3,0,0x2cc967f0,0x2cc966e4,0x2cde222c,iVar2,uVar11);
    return;
  }
  iVar2 = FUN_0c5f323c(0x200e518c,0x200e519c,0x200e51a4,0x184);
  if (iVar2 < 1) {
    iVar2 = FUN_0ca4eea8(0x2cc58d50,0x2cc5cc48,3);
    if (((iVar2 == 0) || (iVar2 = FUN_0ca4eea8(0x2cc58d50,0x2cc92eac,3), iVar2 == 0)) ||
       (iVar2 = FUN_0ca4eea8(0x2cc58d50,0x2cc58d50,3), iVar2 == 0)) {
      FUN_0ca4ef40(6,0,0x2cc96858,0x2cc966e4,0x2cde222c,0x2cc58d50);
      uVar5 = 0;
      puVar7 = (ushort *)0x2cde2270;
      do {
        puVar8 = puVar7 + 1;
        uVar1 = *puVar7;
        uVar6 = (uint)uVar1;
        iStack_a0 = 0;
        iStack_9c = 0;
        FUN_0ca46938(auStack_68,0x40,0x2cc968a8,0x2cc96890,uVar6);
        uVar3 = FUN_0c54cb34(auStack_68,&iStack_a0,8);
        iVar2 = iStack_9c;
        iVar10 = iStack_a0;
        if ((int)uVar3 < 0) {
LAB_0c7988d8:
          puVar4 = auStack_68;
          FUN_0ca4ef40(6,0,0x2cc968b0,0x2cc966e4,0x2cde21f4,puVar4,uVar3,iVar10,iVar2);
        }
        else {
          if (iStack_a0 == 0 && iStack_9c == 0) {
            iVar2 = 0;
            iVar10 = 0;
            goto LAB_0c7988d8;
          }
          aiStack_94[uVar5 * 3 + 1] = iStack_9c;
          aiStack_94[uVar5 * 3] = iStack_a0;
          auStack_98[uVar5 * 6] = uVar1;
          puVar4 = auStack_68;
          uVar5 = uVar5 + 1 & 0xff;
          FUN_0ca4ef40(6,0,0x2cc968e4,0x2cc966e4,0x2cde21f4,puVar4,uVar6,iStack_a0,iStack_9c);
          uVar3 = uVar6;
        }
        puVar7 = puVar8;
      } while (puVar8 != (ushort *)0x2cde2278);
      if (uVar5 == 0) {
        FUN_0ca4ef40(6,0,0x2cc96914,0x2cc966e4,0x2cde21f4,puVar4,uVar3,iVar10,iVar2);
        return;
      }
      iVar9 = uVar5 * 0xc + 4;
      puVar4 = (undefined1 *)FUN_0ca57fd4(iVar9);
      if (puVar4 != (undefined1 *)0x0) {
        func_0x0c596e18(puVar4,0,iVar9);
        *puVar4 = 0;
        puVar4[1] = (char)uVar5;
        func_0x0c595e30(puVar4 + 4,auStack_98,uVar5 * 0xc);
        iVar2 = FUN_0c5f353c(0x200e518c,0x200e519c,puVar4,iVar9);
        FUN_0ca57f88(puVar4);
        if (iVar2 != 0) {
          FUN_0ca4ef40(3,0,0x2cc969dc,0x2cc966e4,0x2cde21f4,iVar2);
          return;
        }
        FUN_0ca4ef40(6,0,0x2cc96978,0x2cc966e4,0x2cde21f4,uVar5);
        FUN_0ca4ef40(6,0,0x2cc969a4,0x2cc966e4,0x2cde21f4);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc9694c,0x2cc966e4,0x2cde21f4,iVar9,uVar3,iVar10,iVar2);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc96a04,0x2cc966e4,0x2cde222c);
    }
  }
  else {
    iRam200e5328 = iVar2;
    FUN_0ca4ef40(6,0,0x2cc96820,0x2cc966e4,0x2cde222c,iVar2,uVar11);
  }
  return;
}


