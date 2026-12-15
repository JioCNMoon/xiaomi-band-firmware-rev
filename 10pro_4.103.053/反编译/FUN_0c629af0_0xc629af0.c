// FUN_0c629af0 @ 0xc629af0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d7a4c) */
/* WARNING: Removing unreachable block (ram,0x0c8d7a52) */
/* WARNING: Removing unreachable block (ram,0x0c8d79ac) */
/* WARNING: Removing unreachable block (ram,0x0c8a8664) */
/* WARNING: Removing unreachable block (ram,0x0c8a866c) */
/* WARNING: Removing unreachable block (ram,0x0c8a8674) */
/* WARNING: Removing unreachable block (ram,0x0c8a86c2) */
/* WARNING: Removing unreachable block (ram,0x0c8a87a0) */
/* WARNING: Removing unreachable block (ram,0x0c8a86e2) */
/* WARNING: Removing unreachable block (ram,0x0c8a86fa) */
/* WARNING: Removing unreachable block (ram,0x0c8a8766) */
/* WARNING: Removing unreachable block (ram,0x0c8a8770) */
/* WARNING: Removing unreachable block (ram,0x0c8a870e) */
/* WARNING: Removing unreachable block (ram,0x0c8a8716) */
/* WARNING: Removing unreachable block (ram,0x0c8a868c) */
/* WARNING: Removing unreachable block (ram,0x0c8a8690) */
/* WARNING: Removing unreachable block (ram,0x0c8a869c) */
/* WARNING: Removing unreachable block (ram,0x0c8a86a4) */
/* WARNING: Removing unreachable block (ram,0x0c8a8718) */
/* WARNING: Removing unreachable block (ram,0x0c8a87b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a8738) */
/* WARNING: Removing unreachable block (ram,0x0c8a8750) */
/* WARNING: Removing unreachable block (ram,0x0c8a8764) */
/* WARNING: Removing unreachable block (ram,0x0c8a86bc) */
/* WARNING: Removing unreachable block (ram,0x0c8a86c0) */

void FUN_0c629af0(undefined4 param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  
  if ((param_2 == 2) || (param_3 != 6)) {
    return;
  }
  if (iRam20106404 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4deac,0x2cc75950,0x2cdc7690);
  }
  else {
    FUN_0c8a9bc0(0x140000);
    FUN_0c8a9c7c(0x140000);
    iVar10 = iRam20106404;
    piVar7 = (int *)(iRam20106404 + 0x18);
    bVar9 = *(char *)(iRam20106404 + 0x30) + 1;
    *(byte *)(iRam20106404 + 0x30) = bVar9;
    iVar8 = iRam20106400;
    *(int *)(iVar10 + 0x18) = *piVar7 + -10;
    if (2 < bVar9) {
      (**(code **)(iVar8 + 0x14))();
      FUN_0c8a2c38(uRam20106408,uRam2010640c,uRam20106410);
      uVar4 = 0x140000;
      uVar5 = 1;
      FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,0x140000,1);
      if (cRam20116ec0 != '\0') {
        FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar4,uVar5);
        return;
      }
      cRam20116ec0 = 1;
      piVar7 = (int *)func_0x0c597308(0x200eb280);
      while (piVar7 != (int *)0x0) {
        if (*piVar7 == 0x140000) {
          iVar8 = piVar7[0x69];
          iVar10 = *piVar7;
          FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar10,iVar8);
          if (piVar7[0x69] < 0) {
            FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar10,iVar8);
          }
          else {
            FUN_0c8fb608();
            piVar7[0x69] = -1;
            *(byte *)(piVar7 + 0x6a) = *(byte *)(piVar7 + 0x6a) & 0xfd;
          }
          FUN_0c8a6c44(piVar7);
          *(undefined2 *)(piVar7 + 0x68) = 1;
          if ((int)((uint)*(byte *)((int)piVar7 + 0x3a) << 0x1e) < 0) {
            FUN_0c8a8044(piVar7);
          }
          else {
            FUN_0c8a8174(piVar7,1);
          }
          goto LAB_0c8a85d2;
        }
        piVar7 = (int *)func_0x0c597628(0x200eb280);
      }
      FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00,0x2cdfb8c4,uVar4,uVar5);
LAB_0c8a85d2:
      piVar7 = (int *)func_0x0c597308(0x200eb268);
      do {
        if (piVar7 == (int *)0x0) {
          FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00,0x2cdfb8c4);
LAB_0c8a8646:
          if (pcRam20116ed0 != (code *)0x0) {
            (*pcRam20116ed0)(2);
            uRam20116f08 = 0;
          }
          cRam20116ec0 = 0;
          return;
        }
        if (*piVar7 == 0x140000) {
          iVar10 = piVar7[0x69];
          iVar8 = *piVar7;
          FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar8,iVar10);
          if (piVar7[0x69] < 0) {
            FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar8,iVar10);
          }
          else {
            FUN_0c8fb608();
            piVar7[0x69] = -1;
            *(byte *)(piVar7 + 0x6a) = *(byte *)(piVar7 + 0x6a) & 0xfd;
          }
          FUN_0c8a6c44(piVar7);
          *(undefined2 *)(piVar7 + 0x68) = 1;
          FUN_0c8a7f20(piVar7);
          goto LAB_0c8a8646;
        }
        piVar7 = (int *)func_0x0c597628(0x200eb268);
      } while( true );
    }
    (**(code **)(iVar8 + 0x10))();
    if (uRam200d941c != 0 || uRam200d941c < (5 < uRam200d9418)) {
      FUN_0c8edbd8();
      uRam200d9418 = 5;
      uRam200d941c = 0;
    }
    if (*(char *)(iRam20106404 + 0x30) == '\x02') {
      if (iRam2010647c == 0) {
        FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc75950,0x2cdc767c,0x2cc4ddbc);
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc4de40,0x2cc75950,0x2cdc767c);
      func_0x0c5972e8(iRam2010647c);
      func_0x0c5974f0(iRam2010647c);
      uVar4 = func_0x0c595bb0(iRam2010647c);
      FUN_0c909258();
      func_0x0c596cf0(uVar4,0x10);
      func_0x0c595b40(uVar4,0);
      func_0x0c5974a8();
      uVar5 = func_0x0c596590();
      func_0x0c5974a8();
      uVar6 = func_0x0c5964c8();
      func_0x0c596248(uVar4,uVar5,uVar6);
      func_0x0c597290(uVar4,9,0);
      func_0x0c596cf0(uVar4,2);
      func_0x0c595e50(uVar4,&UNK_0c629bbd,7,0);
      func_0x0c596f60(uVar4,0);
      uVar4 = func_0x0c5965a8(uVar4);
      func_0x0c5963e8(uVar4,0x2cc4de60);
      func_0x0c597290(uVar4,2,0,0x7d);
      func_0x0c596cf0(uVar4,2);
      func_0x0c595e50(uVar4,&UNK_0c629bbd,7,0);
      uVar5 = func_0x0c597170(iRam2010647c);
      FUN_0c909364(uVar5,0x20119f8c,0xff,0);
      uVar6 = FUN_0ca41974(uRam2cdc3e08);
      func_0x0c595c20(uVar5,uVar6);
      func_0x0c596ca0(uVar5,2);
      func_0x0c5964c0(uVar5,0x148);
      func_0x0c595b38(uVar5,2,0);
      func_0x0c596ac8(uVar5,uVar4,0xe,0,0x18);
      func_0x0c596cf0(uVar5,2);
      func_0x0c595e50(uVar5,&UNK_0c629bbd,7,0);
      uRam20106478 = func_0x0c596ed8(&UNK_0c62a59d,5000,0);
      if (cRam20117d59 == '\x02') {
        iVar8 = FUN_0c8fcb78();
        uVar12 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
        if ((iVar8 == 0) &&
           (uVar12 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8), cRam20117d59 == '\x02'))
        {
          if (cRam2cc4de88 != '\0') {
            FUN_0ca4ef40(6,0,0x2ccccf84,0x2cccc978,0x2ce005fc,0x2cc4de88);
          }
          uRam20117b73 = 1;
          FUN_0ca4ee20(0x20117cc4,0x2cc4de88,0x21);
          uRam20117ce4 = 0;
          uRam20117ce8 = FUN_0c8facbc();
          uVar12 = FUN_0c8fad24();
          iRam20117be0 = uRam201179d8 + (uint)uVar12;
          iRam20117be4 = (int)((ulonglong)uVar12 >> 0x20) +
                         ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar12);
          iVar8 = FUN_0c278a10(0x20117be8);
          cVar3 = cRam20117d59;
          uVar12 = uRam20117ce8;
          if (iVar8 == 0) {
            iRam201179e4 = iRam201179e4 + 1;
            FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
            if (iRam201179e4 == 1) {
              FUN_0c8d6d14(cVar3,2,cRam20117aa0);
            }
            FUN_0c2789f0(uRam20117810);
            FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f,0,0);
            return;
          }
        }
        uRam20117ce8._4_4_ = (undefined4)((ulonglong)uVar12 >> 0x20);
        uRam20117ce8._0_4_ = (undefined4)uVar12;
        return;
      }
      iVar8 = FUN_0c8a6800();
      if (iVar8 != 0) {
        FUN_0ca4ef40(4,0,0x2cccd214,0x2ccccb18,0x2ce00614,0x2cc4de88);
        return;
      }
      FUN_0ca4ef40(6,0,0x2ccccf40,0x2ccccb18,0x2ce00614,0x2cc4de88);
      uRam20117cf0 = 10;
      uRam20117b73 = 0;
      uRam20117cf8 = FUN_0ca4fa14();
      uRam20117d00 = FUN_0c8fad8c();
      cVar3 = cRam20117d59;
      iRam20117d50 = iRam20117d50 + 1;
      uRam20117d08 = cRam20117aa0 == '\x02';
      iRam201179e4 = iRam201179e4 + 1;
      uRam20117d28 = uRam20117d00;
      FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
      if (iRam201179e4 == 1) {
        FUN_0c8d6d14(cVar3,2,cRam20117aa0);
      }
      uVar12 = FUN_0c8fad24();
      iRam20117be0 = uRam201179d8 + (uint)uVar12;
      iRam20117be4 = (int)((ulonglong)uVar12 >> 0x20) +
                     ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar12);
      FUN_0c2789f0(uRam20117810);
      FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f,0,0);
      cVar3 = cRam20117d59;
      uVar12 = uRam20117cf8;
      uVar1 = uRam20117d00;
      uVar2 = uRam20117d28;
      if (cRam201179cc != '\0') {
        iRam201179e4 = iRam201179e4 + 1;
        FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccf64,iRam201179e4);
        uVar12 = uRam20117cf8;
        uVar1 = uRam20117d00;
        uVar2 = uRam20117d28;
        if (iRam201179e4 == 1) {
          FUN_0c8d6d14(cVar3,2,cRam20117aa0);
          uVar12 = uRam20117cf8;
          uVar1 = uRam20117d00;
          uVar2 = uRam20117d28;
        }
      }
      cVar3 = cRam20117d59;
      uRam20117d28._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
      uRam20117d28._0_4_ = (undefined4)uVar2;
      uRam20117d00._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
      uRam20117d00._0_4_ = (undefined4)uVar1;
      uRam20117cf8._4_4_ = (undefined4)((ulonglong)uVar12 >> 0x20);
      uRam20117cf8._0_4_ = (undefined4)uVar12;
      if (cRam201179cd != '\0') {
        iRam201179e4 = iRam201179e4 + 1;
        uRam20117cf8 = uVar12;
        uRam20117d00 = uVar1;
        uRam20117d28 = uVar2;
        FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccf6c,iRam201179e4);
        if (iRam201179e4 == 1) {
          FUN_0c8d6d14(cVar3,2,cRam20117aa0);
        }
        uVar11 = iRam201179d0 * 1000;
        lRam20117b78 = FUN_0c8fad24();
        lRam20117b78 = lRam20117b78 + (ulonglong)uVar11;
        FUN_0c2789f0(uRam20117810);
        FUN_0c280bc0(0x20117b80,&UNK_0c8d8101,uVar11,0,0);
        uRam20117b70 = 1;
        return;
      }
      uRam20117b70 = 1;
      return;
    }
  }
  return;
}


