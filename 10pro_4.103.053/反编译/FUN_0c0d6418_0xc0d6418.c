// FUN_0c0d6418 @ 0xc0d6418  (thumb)

undefined4 FUN_0c0d6418(uint *param_1,int *param_2,undefined1 *param_3,undefined1 *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_38;
  uint uStack_34;
  
  iVar8 = (int)cRam2ce47c6a;
  func_0x0c0eeacc(2,0x200a7346,0x200a7482,iVar8,0x200a7346);
  if ((param_2 == (int *)0x0) || (param_3 == (undefined1 *)0x0)) {
    return 3;
  }
  if (param_1 == (uint *)0x0) {
    return 1;
  }
  uStack_44 = *param_1;
  uStack_40 = param_1[1];
  uVar15 = param_1[2];
  uStack_4c = param_1[3];
  uStack_38 = param_1[4];
  uStack_34 = param_1[5];
  uStack_48 = (uint)(ushort)param_1[6];
  func_0x0c0eeacc(2,0x200a7346,0x200a74a3,iVar8,0x200a7346);
  if (uStack_4c - uStack_40 == (uint)(uVar15 < uStack_44) &&
      (uint)(10799999 < uVar15 - uStack_44) <= (uStack_4c - uStack_40) - (uint)(uVar15 < uStack_44))
  {
    uVar11 = param_1[2];
    uVar14 = param_1[3];
    lVar16 = func_0x0c0eec04(uVar11 - *param_1,(uVar14 - param_1[1]) - (uint)(uVar11 < *param_1),
                             1000,0);
    puVar13 = param_1;
    while( true ) {
      uVar1 = (uint)((ulonglong)lVar16 >> 0x20);
      puVar13 = (uint *)puVar13[7];
      if (puVar13 == (uint *)0x0) break;
      uVar1 = *puVar13;
      if ((uint)(uVar1 - uVar11 < 0x36f268) <= -((puVar13[1] - uVar14) - (uint)(uVar1 < uVar11)))
      goto LAB_0c0d64fe;
      uVar11 = puVar13[2];
      uVar14 = puVar13[3];
      lVar17 = func_0x0c0eec04(uVar11 - uVar1,(uVar14 - puVar13[1]) - (uint)(uVar11 < uVar1),1000,0)
      ;
      lVar16 = lVar16 + lVar17;
    }
    if (uVar1 == 0 && (0x2a2f < (uint)lVar16) <= uVar1) {
LAB_0c0d64fe:
      cVar10 = '\x01';
      while( true ) {
        iVar2 = func_0x0c0eec04(uStack_44,uStack_40,1000,0);
        param_1 = (uint *)param_1[7];
        uVar3 = func_0x0c0eec04(uStack_38,uStack_34,1000,0);
        uVar11 = uStack_48;
        if (param_1 == (uint *)0x0) break;
        if (-((param_1[1] - uStack_4c) - (uint)(*param_1 < uVar15)) <
            (uint)(*param_1 - uVar15 < 0x92ba8)) {
          uVar15 = param_1[2];
          uStack_4c = param_1[3];
        }
        else {
          uVar4 = func_0x0c0eec04(uVar15,uStack_4c,1000,0);
          func_0x0c0eeacc(2,0x200a7346,0x200a74da,iVar8,0x200a7346,iVar2,uVar4,uVar3,uVar11);
          iVar6 = 0x65;
          iVar5 = *param_2;
          iVar12 = *param_2;
          do {
            iVar9 = iVar5;
            if (iVar9 == 0) goto LAB_0c0d6614;
            iVar6 = iVar6 + -1;
            iVar5 = *(int *)(iVar9 + 0x38);
            iVar12 = iVar9;
          } while (iVar6 != 0);
          uVar4 = 0x65;
          iVar2 = iVar9;
          func_0x0c0eeacc(4,0x200a7346,0x200a7507,(int)cRam2ce47c6c,0x200a7346,iVar9,0x65,uVar3,
                          uVar11);
LAB_0c0d6614:
          iVar5 = (*pcRam200ef494)(0x40);
          if (iVar5 == 0) goto LAB_0c0d662c;
          func_0x0c0eea04(iVar5,0,0x40);
          FUN_0c0d6038(iVar5,cVar10,uStack_44,uStack_40,uVar15,uStack_4c,uStack_38,uStack_34,
                       uStack_48);
          *(undefined4 *)(iVar5 + 0x38) = 0;
          cVar10 = cVar10 + '\x01';
          if (*param_2 == 0) {
            *param_2 = iVar5;
          }
          else {
            *(int *)(iVar12 + 0x38) = iVar5;
          }
          uStack_44 = *param_1;
          uStack_40 = param_1[1];
          uVar15 = param_1[2];
          uStack_4c = param_1[3];
          uStack_38 = param_1[4];
          uStack_34 = param_1[5];
          uStack_48 = (uint)(ushort)param_1[6];
        }
      }
      uVar4 = func_0x0c0eec04(uVar15,uStack_4c,1000,0);
      func_0x0c0eeacc(2,0x200a7346,0x200a756a,iVar8,0x200a7346,iVar2,uVar4,uVar3,uVar11);
      iVar8 = *param_2;
      iVar5 = *param_2;
      while (iVar12 = iVar8, iVar12 != 0) {
        iVar5 = iVar12;
        iVar8 = *(int *)(iVar12 + 0x38);
      }
      iVar8 = (*pcRam200ef494)(0x40);
      if (iVar8 == 0) {
LAB_0c0d662c:
        func_0x0c0eeacc(4,0x200a7346,0x200a753e,(int)cRam2ce47c6c,0x200a7346,iVar2,uVar4,uVar3,
                        uVar11);
        return 2;
      }
      func_0x0c0eea04(iVar8,0,0x40);
      FUN_0c0d6038(iVar8,cVar10,uStack_44,uStack_40,uVar15,uStack_4c,uStack_38,uStack_34,uStack_48);
      *(undefined4 *)(iVar8 + 0x38) = 0;
      if (*param_2 == 0) {
        *param_2 = iVar8;
      }
      else {
        *(int *)(iVar5 + 0x38) = iVar8;
      }
      if (param_4 == (undefined1 *)0x0) {
        return 0;
      }
      uVar7 = 0;
      goto LAB_0c0d6494;
    }
    func_0x0c0eeacc(4,0x200a7346,0x200a74be,(int)cRam2ce47c6c,0x200a7346,(uint)lVar16);
  }
  uVar7 = 1;
  param_4 = param_3;
LAB_0c0d6494:
  *param_4 = uVar7;
  return 0;
}


