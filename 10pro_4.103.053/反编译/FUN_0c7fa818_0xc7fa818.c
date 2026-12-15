// FUN_0c7fa818 @ 0xc7fa818  (thumb)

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

void FUN_0c7fa818(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uint uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar4 = func_0x0c5976f0();
  if (puRam20113e78[4] == iVar4) {
    uVar5 = 1;
    iVar4 = puRam20113e78[0x15];
    *(undefined1 *)((int)puRam20113e78 + 0x42) = 0;
    uVar8 = 600;
    goto LAB_0c7faaae;
  }
  if (puRam20113e78[5] != iVar4) {
    FUN_0ca4ef40(3,0,0x2cca8b7c,0x2cc85440,0x2cdea040);
    return;
  }
  (**(code **)(puRam20113e78[0x15] + 0x10))();
  if (puRam20113e78 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc85440,0x2cdea01c);
    return;
  }
  func_0x0c5972e8(*puRam20113e78);
  uVar8 = *puRam20113e78;
  FUN_0ca4ef40(6,0,0x2cca8b50,0x2cc85440,0x2cdea008);
  puVar7 = puRam20113e78;
  uStack_5c = 0;
  iVar4 = puRam20113e78[0x15];
  *(undefined1 *)((int)puRam20113e78 + 0x41) = 1;
  if (iVar4 == 0) {
    cVar1 = *(char *)(puVar7 + 0x10);
    iVar4 = 0;
LAB_0c7faa7e:
    if (cVar1 != '\0') goto LAB_0c7faa80;
  }
  else {
    iVar4 = (**(code **)(iVar4 + 0x18))(iVar4,&uStack_5c);
    puVar7 = puRam20113e78;
    if (iVar4 == 0) {
LAB_0c7faa76:
      cVar1 = *(char *)(puRam20113e78 + 0x10);
      iVar4 = puRam20113e78[0x15];
      puVar7 = puRam20113e78;
      goto LAB_0c7faa7e;
    }
    bVar11 = uStack_5c != 0;
    if (bVar11) {
      iVar4 = 1;
    }
    uVar3 = (undefined1)iVar4;
    if (!bVar11) {
      uVar3 = 0;
    }
    uVar9 = uStack_5c / 0xe10;
    *(undefined1 *)(puRam20113e78 + 0x10) = uVar3;
    uVar10 = (uStack_5c % 0xe10) / 0x3c;
    if ((bVar11) || (*(char *)((int)puVar7 + 0x43) != '\0')) {
      uStack_58 = FUN_0ca4fa14(0,0xe10,(uStack_5c % 0xe10) * -0x77777777);
      FUN_0ca52f8c(&uStack_58,auStack_4c);
      puVar7 = puRam20113e78;
      uVar5 = func_0x0c597170(uVar8);
      puVar2 = puRam20113e78;
      puVar7[6] = uVar5;
      func_0x0c596288(puVar2[6],0x2000005a,0);
      func_0x0c596ca0(puRam20113e78[6],3);
      func_0x0c5973b8(puRam20113e78[6],0x2cc651a8,uStack_44,uStack_48);
      func_0x0c5966a0(puRam20113e78[6],0xffffff,0);
      FUN_0c909364(puRam20113e78[6],0x2011a0c4,0xff,0);
      func_0x0c596248(puRam20113e78[6],0x200007d1,0x28);
      func_0x0c597290(puRam20113e78[6],2,0);
      uVar5 = func_0x0c595bb0(uVar8);
      func_0x0c597388();
      func_0x0c596248(uVar5,0x150,0x200007d1);
      func_0x0c5964b8(uVar5,0x10);
      func_0x0c596730(uVar5,0xe0,0);
      func_0x0c596ac8(uVar5,puRam20113e78[6],0xe,0,0x32);
      uVar5 = func_0x0c595bb0(uVar5);
      func_0x0c597388();
      func_0x0c596248(uVar5,0x172,0x200007d1);
      func_0x0c5964b8(uVar5,0x10);
      func_0x0c597290(uVar5,9,0);
      func_0x0c596128(uVar5,1);
      func_0x0c595d68(uVar5,3,2);
      if ((puRam20113e78[0x10] & 0xff0000ff) == 0x1000001) {
        FUN_0c7fa420(uVar5,uVar9,uVar10);
        FUN_0c7fa65c(uVar5,0x18,puRam20113e78[0x11],puRam20113e78[0x12],puRam20113e78[0x13],
                     puRam20113e78[0x14]);
      }
      else if (*(char *)(puRam20113e78 + 0x10) == '\0') {
        if (*(char *)((int)puRam20113e78 + 0x43) != '\0') {
          FUN_0c7fa65c(uVar5,0,puRam20113e78[0x11],puRam20113e78[0x12],puRam20113e78[0x13],
                       puRam20113e78[0x14]);
        }
      }
      else if (*(char *)((int)puRam20113e78 + 0x43) == '\0') {
        FUN_0c7fa420(uVar5,uVar9,uVar10);
      }
      puVar7 = puRam20113e78;
      uVar8 = FUN_0c8753e0(uVar8);
      puVar7[0xf] = uVar8;
      uVar5 = puRam20113e78[0xf];
      uVar8 = FUN_0ca41974(uRam2cdc3e14);
      FUN_0c8755f8(uVar5,uVar8);
      uVar5 = puRam20113e78[0xf];
      uStack_58._0_4_ = CONCAT13(uStack_58._3_1_,0x222222);
      func_0x0c596248(uVar5,0xf0,0x60);
      func_0x0c5964d0(uVar5,(undefined4)uStack_58,0);
      func_0x0c596f60(uVar5,0xff,0);
      func_0x0c597238(uVar5,0x7fff,0);
      uVar8 = FUN_0c909348(0x20119ec0);
      func_0x0c595d58(uVar5,uVar8,0);
      func_0x0c595e50(uVar5,0xc7fa329,7,0);
      func_0x0c597290(puRam20113e78[0xf],5,0,0xffffffe4);
      goto LAB_0c7faa76;
    }
    iVar4 = puVar7[0x15];
  }
  if (*(char *)((int)puVar7 + 0x43) == '\0') {
    *(undefined1 *)((int)puVar7 + 0x42) = 0;
    (**(code **)(iVar4 + 0x24))(iVar4,0);
    iVar4 = puRam20113e78[0x15];
    uVar8 = 0;
    uVar5 = 0;
LAB_0c7faaae:
    (**(code **)(iVar4 + 0x20))(iVar4,1,uVar8,uVar5);
    iStack_34 = 0x220004;
    iStack_30 = 1;
    uStack_38 = 0x2cdfb8c4;
    FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00);
    if (cRam20116ec0 != '\0') {
      uStack_38 = 0x2cdfb8c4;
      FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00);
      return;
    }
    cRam20116ec0 = 1;
    piVar6 = (int *)func_0x0c597308(0x200eb280);
    while (piVar6 != (int *)0x0) {
      if (*piVar6 == 0x220004) {
        iStack_30 = piVar6[0x69];
        iStack_34 = *piVar6;
        uStack_38 = 0x2cdfb948;
        FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
        if (piVar6[0x69] < 0) {
          uStack_38 = 0x2cdfb948;
          FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
        }
        else {
          FUN_0c8fb608();
          piVar6[0x69] = -1;
          *(byte *)(piVar6 + 0x6a) = *(byte *)(piVar6 + 0x6a) & 0xfd;
        }
        FUN_0c8a6c44(piVar6);
        *(undefined2 *)(piVar6 + 0x68) = 1;
        if ((int)((uint)*(byte *)((int)piVar6 + 0x3a) << 0x1e) < 0) {
          FUN_0c8a8044(piVar6);
        }
        else {
          FUN_0c8a8174(piVar6,1);
        }
        goto LAB_0c8a85d2;
      }
      piVar6 = (int *)func_0x0c597628(0x200eb280);
    }
    uStack_38 = 0x2cdfb8c4;
    FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00);
LAB_0c8a85d2:
    piVar6 = (int *)func_0x0c597308(0x200eb268);
    do {
      if (piVar6 == (int *)0x0) {
        uStack_38 = 0x2cdfb8c4;
        FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00);
LAB_0c8a8646:
        if (pcRam20116ed0 != (code *)0x0) {
          (*pcRam20116ed0)(2);
          uRam20116f08 = 0;
        }
        cRam20116ec0 = 0;
        return;
      }
      if (*piVar6 == 0x220004) {
        iStack_30 = piVar6[0x69];
        iStack_34 = *piVar6;
        uStack_38 = 0x2cdfb948;
        FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
        if (piVar6[0x69] < 0) {
          uStack_38 = 0x2cdfb948;
          FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
        }
        else {
          FUN_0c8fb608();
          piVar6[0x69] = -1;
          *(byte *)(piVar6 + 0x6a) = *(byte *)(piVar6 + 0x6a) & 0xfd;
        }
        FUN_0c8a6c44(piVar6);
        *(undefined2 *)(piVar6 + 0x68) = 1;
        FUN_0c8a7f20(piVar6);
        goto LAB_0c8a8646;
      }
      piVar6 = (int *)func_0x0c597628(0x200eb268);
    } while( true );
  }
LAB_0c7faa80:
  *(undefined1 *)((int)puVar7 + 0x42) = 0x5c;
  (**(code **)(iVar4 + 0x20))(iVar4,0,0x1e);
  *(undefined1 *)((int)puRam20113e78 + 0x41) = 0;
  return;
}


