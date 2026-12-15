// cal_get_toal_num @ 0xc6c3f05  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cal_get_toal_num(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  
  uVar1 = _DAT_0c6c3f78;
  func_0x0ca4ef40(6,0,_DAT_0c6c3f80,_DAT_0c6c3f7c,_DAT_0c6c3f78);
  if ((int *)*_DAT_0c6c3f84 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c6c3f90,_DAT_0c6c3f7c,uVar1);
  }
  else {
    iVar5 = *(int *)*_DAT_0c6c3f84;
    (**(code **)(iVar5 + 0x44))(iVar5,param_2);
    pcVar4 = _DAT_0c8a882c;
    uVar1 = _DAT_0c8a87f8;
    uVar8 = _DAT_0c6c3f94;
    if ((param_2 == 0) || (-1 < (int)((uint)*(byte *)(param_2 + 0x84) << 0x1f))) {
      uVar11 = 1;
      uVar9 = _DAT_0c6c3f94;
      func_0x0ca4ef40(6,0,_DAT_0c8a8800,_DAT_0c8a87fc,_DAT_0c8a87f8,_DAT_0c6c3f94,1);
      uVar2 = _DAT_0c8a8804;
      if (*pcVar4 != '\0') {
        func_0x0ca4ef40(4,0,_DAT_0c8a881c,_DAT_0c8a87fc,uVar1,uVar9,uVar11);
        return;
      }
      *pcVar4 = '\x01';
      if ((uVar8 & 0xffff) == 0xffff) {
        puVar6 = (uint *)func_0x0c597308(uVar2);
        uVar2 = _DAT_0c8a8810;
        uVar1 = _DAT_0c8a8804;
joined_r0x0c8a866a:
        if (puVar6 != (uint *)0x0) {
          do {
            puVar7 = (uint *)func_0x0c597628(uVar1,puVar6);
            uVar9 = *puVar6;
            if ((uVar9 ^ uVar8) < 0x10000) {
              uVar10 = puVar6[0x69];
              func_0x0ca4ef40(6,0,_DAT_0c8a8808,_DAT_0c8a87fc,uVar2,uVar9,uVar10);
              if ((int)puVar6[0x69] < 0) {
                func_0x0ca4ef40(6,0,_DAT_0c8a8824,_DAT_0c8a87fc,uVar2,uVar9,uVar10);
              }
              else {
                func_0x0c8fb608();
                puVar6[0x69] = 0xffffffff;
                *(byte *)(puVar6 + 0x6a) = (byte)puVar6[0x6a] & 0xfd;
              }
              func_0x0c8a6c44(puVar6);
              *(undefined2 *)(puVar6 + 0x68) = 1;
              if (-1 < (int)((uint)*(byte *)((int)puVar6 + 0x3a) << 0x1e)) goto LAB_0c8a8766;
              func_0x0c8a8044();
            }
            puVar6 = puVar7;
            if (puVar7 == (uint *)0x0) break;
          } while( true );
        }
        puVar6 = (uint *)func_0x0c597308(_DAT_0c8a880c);
        uVar2 = _DAT_0c8a8810;
        uVar1 = _DAT_0c8a880c;
        while (puVar6 != (uint *)0x0) {
          while( true ) {
            puVar7 = (uint *)func_0x0c597628(uVar1,puVar6);
            uVar9 = *puVar6;
            if ((uVar9 ^ uVar8) < 0x10000) break;
            puVar6 = puVar7;
            if (puVar7 == (uint *)0x0) goto LAB_0c8a8646;
          }
          uVar10 = puVar6[0x69];
          func_0x0ca4ef40(6,0,_DAT_0c8a8808,_DAT_0c8a87fc,uVar2,uVar9,uVar10);
          if ((int)puVar6[0x69] < 0) {
            func_0x0ca4ef40(6,0,_DAT_0c8a8824,_DAT_0c8a87fc,uVar2,uVar9,uVar10);
          }
          else {
            func_0x0c8fb608();
            puVar6[0x69] = 0xffffffff;
            *(byte *)(puVar6 + 0x6a) = (byte)puVar6[0x6a] & 0xfd;
          }
          func_0x0c8a6c44(puVar6);
          *(undefined2 *)(puVar6 + 0x68) = 1;
          func_0x0c8a7f20(puVar6);
          puVar6 = puVar7;
        }
        goto LAB_0c8a8646;
      }
      puVar6 = (uint *)func_0x0c597308(uVar2);
      uVar2 = _DAT_0c8a8804;
      if (puVar6 != (uint *)0x0) {
        do {
          uVar3 = _DAT_0c8a8810;
          if (uVar8 == *puVar6) {
            uVar9 = puVar6[0x69];
            uVar10 = *puVar6;
            func_0x0ca4ef40(6,0,_DAT_0c8a8808,_DAT_0c8a87fc,_DAT_0c8a8810,uVar10,uVar9);
            if ((int)puVar6[0x69] < 0) {
              func_0x0ca4ef40(6,0,_DAT_0c8a8824,_DAT_0c8a87fc,uVar3,uVar10,uVar9);
            }
            else {
              func_0x0c8fb608();
              puVar6[0x69] = 0xffffffff;
              *(byte *)(puVar6 + 0x6a) = (byte)puVar6[0x6a] & 0xfd;
            }
            func_0x0c8a6c44(puVar6);
            *(undefined2 *)(puVar6 + 0x68) = 1;
            if ((int)((uint)*(byte *)((int)puVar6 + 0x3a) << 0x1e) < 0) {
              func_0x0c8a8044(puVar6);
            }
            else {
              func_0x0c8a8174(puVar6,1);
            }
            goto LAB_0c8a85d2;
          }
          puVar6 = (uint *)func_0x0c597628(uVar2);
        } while (puVar6 != (uint *)0x0);
      }
      func_0x0ca4ef40(6,0,_DAT_0c8a8820,_DAT_0c8a87fc,uVar1,uVar9,uVar11);
LAB_0c8a85d2:
      puVar6 = (uint *)func_0x0c597308(_DAT_0c8a880c);
      uVar2 = _DAT_0c8a880c;
      if (puVar6 != (uint *)0x0) {
        do {
          uVar11 = _DAT_0c8a8810;
          if (uVar8 == *puVar6) {
            uVar9 = puVar6[0x69];
            uVar8 = *puVar6;
            func_0x0ca4ef40(6,0,_DAT_0c8a8808,_DAT_0c8a87fc,_DAT_0c8a8810,uVar8,uVar9);
            if ((int)puVar6[0x69] < 0) {
              func_0x0ca4ef40(6,0,_DAT_0c8a8824,_DAT_0c8a87fc,uVar11,uVar8,uVar9);
            }
            else {
              func_0x0c8fb608();
              puVar6[0x69] = 0xffffffff;
              *(byte *)(puVar6 + 0x6a) = (byte)puVar6[0x6a] & 0xfd;
            }
            func_0x0c8a6c44(puVar6);
            *(undefined2 *)(puVar6 + 0x68) = 1;
            func_0x0c8a7f20(puVar6);
            goto LAB_0c8a8646;
          }
          puVar6 = (uint *)func_0x0c597628(uVar2);
        } while (puVar6 != (uint *)0x0);
      }
      func_0x0ca4ef40(6,0,_DAT_0c8a8828,_DAT_0c8a87fc,uVar1);
LAB_0c8a8646:
      if ((code *)*_DAT_0c8a8814 != (code *)0x0) {
        (*(code *)*_DAT_0c8a8814)(2);
        *_DAT_0c8a8818 = 0;
      }
      *pcVar4 = '\0';
      return;
    }
    if (*(int *)(param_2 + 0x80) != 0) {
      func_0x0ca4ef40(6,0,_DAT_0c6c3f8c,_DAT_0c6c3f7c,_DAT_0c6c3f88);
                    /* WARNING: Could not recover jumptable at 0x0c597748. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c59774c)(*(undefined4 *)(param_2 + 0x80));
      return;
    }
  }
  return;
LAB_0c8a8766:
  func_0x0c8a8174(puVar6,1);
  puVar6 = puVar7;
  goto joined_r0x0c8a866a;
}


