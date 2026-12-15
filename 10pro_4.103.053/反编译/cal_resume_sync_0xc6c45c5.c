// cal_resume_sync @ 0xc6c45c5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cal_resume_sync(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  
  pcVar4 = _DAT_0c8a882c;
  uVar1 = _DAT_0c8a87f8;
  uVar7 = _DAT_0c6c461c;
  if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x84) << 0x1f) < 0)) {
    if (*(int *)(param_2 + 0x80) == 0) {
      return;
    }
    func_0x0ca4ef40(6,0,_DAT_0c6c4618,_DAT_0c6c4614,_DAT_0c6c4610);
                    /* WARNING: Could not recover jumptable at 0x0c597748. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c59774c)(*(undefined4 *)(param_2 + 0x80));
    return;
  }
  uVar10 = 1;
  uVar8 = _DAT_0c6c461c;
  func_0x0ca4ef40(6,0,_DAT_0c8a8800,_DAT_0c8a87fc,_DAT_0c8a87f8,_DAT_0c6c461c,1);
  uVar2 = _DAT_0c8a8804;
  if (*pcVar4 != '\0') {
    func_0x0ca4ef40(4,0,_DAT_0c8a881c,_DAT_0c8a87fc,uVar1,uVar8,uVar10);
    return;
  }
  *pcVar4 = '\x01';
  if ((uVar7 & 0xffff) == 0xffff) {
    puVar5 = (uint *)func_0x0c597308(uVar2);
    uVar2 = _DAT_0c8a8810;
    uVar1 = _DAT_0c8a8804;
joined_r0x0c8a866a:
    if (puVar5 != (uint *)0x0) {
      do {
        puVar6 = (uint *)func_0x0c597628(uVar1,puVar5);
        uVar8 = *puVar5;
        if ((uVar8 ^ uVar7) < 0x10000) {
          uVar9 = puVar5[0x69];
          func_0x0ca4ef40(6,0,_DAT_0c8a8808,_DAT_0c8a87fc,uVar2,uVar8,uVar9);
          if ((int)puVar5[0x69] < 0) {
            func_0x0ca4ef40(6,0,_DAT_0c8a8824,_DAT_0c8a87fc,uVar2,uVar8,uVar9);
          }
          else {
            func_0x0c8fb608();
            puVar5[0x69] = 0xffffffff;
            *(byte *)(puVar5 + 0x6a) = (byte)puVar5[0x6a] & 0xfd;
          }
          func_0x0c8a6c44(puVar5);
          *(undefined2 *)(puVar5 + 0x68) = 1;
          if (-1 < (int)((uint)*(byte *)((int)puVar5 + 0x3a) << 0x1e)) goto LAB_0c8a8766;
          func_0x0c8a8044();
        }
        puVar5 = puVar6;
        if (puVar6 == (uint *)0x0) break;
      } while( true );
    }
    puVar5 = (uint *)func_0x0c597308(_DAT_0c8a880c);
    uVar2 = _DAT_0c8a8810;
    uVar1 = _DAT_0c8a880c;
    while (puVar5 != (uint *)0x0) {
      while( true ) {
        puVar6 = (uint *)func_0x0c597628(uVar1,puVar5);
        uVar8 = *puVar5;
        if ((uVar8 ^ uVar7) < 0x10000) break;
        puVar5 = puVar6;
        if (puVar6 == (uint *)0x0) goto LAB_0c8a8646;
      }
      uVar9 = puVar5[0x69];
      func_0x0ca4ef40(6,0,_DAT_0c8a8808,_DAT_0c8a87fc,uVar2,uVar8,uVar9);
      if ((int)puVar5[0x69] < 0) {
        func_0x0ca4ef40(6,0,_DAT_0c8a8824,_DAT_0c8a87fc,uVar2,uVar8,uVar9);
      }
      else {
        func_0x0c8fb608();
        puVar5[0x69] = 0xffffffff;
        *(byte *)(puVar5 + 0x6a) = (byte)puVar5[0x6a] & 0xfd;
      }
      func_0x0c8a6c44(puVar5);
      *(undefined2 *)(puVar5 + 0x68) = 1;
      func_0x0c8a7f20(puVar5);
      puVar5 = puVar6;
    }
    goto LAB_0c8a8646;
  }
  puVar5 = (uint *)func_0x0c597308(uVar2);
  uVar2 = _DAT_0c8a8804;
  if (puVar5 != (uint *)0x0) {
    do {
      uVar3 = _DAT_0c8a8810;
      if (uVar7 == *puVar5) {
        uVar8 = puVar5[0x69];
        uVar9 = *puVar5;
        func_0x0ca4ef40(6,0,_DAT_0c8a8808,_DAT_0c8a87fc,_DAT_0c8a8810,uVar9,uVar8);
        if ((int)puVar5[0x69] < 0) {
          func_0x0ca4ef40(6,0,_DAT_0c8a8824,_DAT_0c8a87fc,uVar3,uVar9,uVar8);
        }
        else {
          func_0x0c8fb608();
          puVar5[0x69] = 0xffffffff;
          *(byte *)(puVar5 + 0x6a) = (byte)puVar5[0x6a] & 0xfd;
        }
        func_0x0c8a6c44(puVar5);
        *(undefined2 *)(puVar5 + 0x68) = 1;
        if ((int)((uint)*(byte *)((int)puVar5 + 0x3a) << 0x1e) < 0) {
          func_0x0c8a8044(puVar5);
        }
        else {
          func_0x0c8a8174(puVar5,1);
        }
        goto LAB_0c8a85d2;
      }
      puVar5 = (uint *)func_0x0c597628(uVar2);
    } while (puVar5 != (uint *)0x0);
  }
  func_0x0ca4ef40(6,0,_DAT_0c8a8820,_DAT_0c8a87fc,uVar1,uVar8,uVar10);
LAB_0c8a85d2:
  puVar5 = (uint *)func_0x0c597308(_DAT_0c8a880c);
  uVar2 = _DAT_0c8a880c;
  if (puVar5 != (uint *)0x0) {
    do {
      uVar10 = _DAT_0c8a8810;
      if (uVar7 == *puVar5) {
        uVar8 = puVar5[0x69];
        uVar7 = *puVar5;
        func_0x0ca4ef40(6,0,_DAT_0c8a8808,_DAT_0c8a87fc,_DAT_0c8a8810,uVar7,uVar8);
        if ((int)puVar5[0x69] < 0) {
          func_0x0ca4ef40(6,0,_DAT_0c8a8824,_DAT_0c8a87fc,uVar10,uVar7,uVar8);
        }
        else {
          func_0x0c8fb608();
          puVar5[0x69] = 0xffffffff;
          *(byte *)(puVar5 + 0x6a) = (byte)puVar5[0x6a] & 0xfd;
        }
        func_0x0c8a6c44(puVar5);
        *(undefined2 *)(puVar5 + 0x68) = 1;
        func_0x0c8a7f20(puVar5);
        goto LAB_0c8a8646;
      }
      puVar5 = (uint *)func_0x0c597628(uVar2);
    } while (puVar5 != (uint *)0x0);
  }
  func_0x0ca4ef40(6,0,_DAT_0c8a8828,_DAT_0c8a87fc,uVar1);
LAB_0c8a8646:
  if ((code *)*_DAT_0c8a8814 != (code *)0x0) {
    (*(code *)*_DAT_0c8a8814)(2);
    *_DAT_0c8a8818 = 0;
  }
  *pcVar4 = '\0';
  return;
LAB_0c8a8766:
  func_0x0c8a8174(puVar5,1);
  puVar5 = puVar6;
  goto joined_r0x0c8a866a;
}


