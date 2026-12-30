// FUN_0c9ac998 @ 0xc9ac998  (thumb)

void FUN_0c9ac998(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (param_1 == 0) {
    if ((sRam2013ede4 != 0) && (sRam2013ede6 != 0)) {
      FUN_0c9aa7cc(0x2013ede4,sRam2013ede6 + -1);
    }
  }
  else {
    iVar8 = 0x200eb708;
    do {
      if (param_1 == *(int *)(iVar8 + 0x14)) {
        if ((sRam2013ede4 != 0) && (sRam2013ede6 != 0)) goto LAB_0c9ac9e6;
        if ((*(int *)(iVar8 + 0x24) != 0) && (*(int *)(iVar8 + 0x30) != 0)) {
          FUN_0c9854d8();
        }
        goto LAB_0c9ac9d0;
      }
      iVar8 = *(int *)(iVar8 + 0x44);
    } while (iVar8 != 0);
    if ((sRam2013ede4 != 0) && (sRam2013ede6 != 0)) {
LAB_0c9ac9e6:
      iVar9 = FUN_0c9aa7cc(0x2013ede4,sRam2013ede6 + -1);
      if ((iVar8 != 0) && (iVar8 != iVar9)) {
        if ((*(int *)(iVar8 + 0x24) != 0) && (*(int *)(iVar8 + 0x30) != 0)) {
          FUN_0c9854d8();
        }
        if (iVar9 == 0) {
LAB_0c9ac9d0:
          iVar9 = 0;
        }
        else {
          iVar7 = *(int *)(iVar9 + 0x30);
          if (*(int *)(iVar9 + 0x24) != 0) {
            if (iVar7 == 0) goto LAB_0c9aca30;
            FUN_0c9854d8(iVar7);
            iVar7 = *(int *)(iVar9 + 0x30);
          }
          if (iVar7 != 0) {
            FUN_0c9ab314(iVar9,iVar7,1);
          }
        }
LAB_0c9aca30:
        FUN_0c9abf8c(iVar8,param_2);
        sVar1 = *(short *)(iVar8 + 0x16);
        piVar3 = (int *)func_0x0ca00c98(0x2013ede8);
        while( true ) {
          if (piVar3 == (int *)0x0) goto LAB_0c9acb2c;
          if (*(short *)(*piVar3 + 0x10) == sVar1) break;
          piVar3 = (int *)func_0x0ca00fb8(0x2013ede8);
        }
        puVar4 = (undefined4 *)func_0x0ca00330(0x2013ede8);
        while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
          puVar4 = (undefined4 *)func_0x0ca00330(0x2013ede8,puVar2);
          piVar3 = (int *)func_0x0ca00d88(puVar2 + 3);
          if (piVar3 != (int *)0x0) {
            iVar7 = 0;
            do {
              while( true ) {
                piVar5 = (int *)func_0x0ca00330(puVar2 + 3,piVar3);
                iVar6 = (**(code **)(iRam200eb658 + 0x28))(*puVar2);
                if ((iVar6 == 0) || ((*(byte *)(*piVar3 + 0x18) & 0x30) == 0x20)) break;
                FUN_0c9abda8();
                *(byte *)(*piVar3 + 0x18) = *(byte *)(*piVar3 + 0x18) | 0x40;
                iVar7 = *piVar3;
                if (iVar7 != 0) {
                  if ((int)((uint)*(byte *)(iVar7 + 0x18) << 0x19) < 0) {
                    if (cRam2013ee00 < 10) {
                      *(int *)(cRam2013ee00 * 4 + 0x2013ee04) = iVar7;
                      cRam2013ee00 = cRam2013ee00 + '\x01';
                    }
                    else {
                      FUN_0c130d20(6,0x2ccac334,0x2ccabec8,0x2cdbb230,0x2ccac360);
                    }
                  }
                  else if (*(int *)(iVar7 + 0x30) != 0) {
                    func_0x0ca000c0(*(int *)(iVar7 + 0x30),1);
                  }
                }
                piVar3 = piVar5;
                iVar7 = iVar6;
                if (piVar5 == (int *)0x0) goto LAB_0c9acae8;
              }
              FUN_0c9ab9e8();
              piVar3 = piVar5;
            } while (piVar5 != (int *)0x0);
LAB_0c9acae8:
            if (iVar7 != 0) {
              func_0x0ca01010(0x2013ede8,0x2013edd8,puVar2,piVar5);
              sRam2013edd4 = sRam2013edd4 + 1;
              puVar2[2] = 0x2013edd4;
              sRam2013edd6 = sRam2013edd6 + *(short *)(puVar2 + 1);
              sRam2013ede6 = sRam2013ede6 - *(short *)(puVar2 + 1);
              (**(code **)(iRam200eb658 + 0x2c))(*puVar2);
            }
          }
        }
LAB_0c9acb2c:
        for (iVar7 = func_0x0ca00c98(0x2013ede8); iVar7 != 0;
            iVar7 = func_0x0ca00fb8(0x2013ede8,iVar7)) {
          for (iVar6 = func_0x0ca00c98(iVar7 + 0xc); iVar6 != 0;
              iVar6 = func_0x0ca00fb8(iVar7 + 0xc,iVar6)) {
          }
        }
        for (iVar7 = func_0x0ca00c98(0x2013edd8); iVar7 != 0;
            iVar7 = func_0x0ca00fb8(0x2013edd8,iVar7)) {
          for (iVar6 = func_0x0ca00c98(iVar7 + 0xc); iVar6 != 0;
              iVar6 = func_0x0ca00fb8(iVar7 + 0xc,iVar6)) {
          }
        }
        if ((iVar9 != 0) && (*(int *)(iVar9 + 0x30) != 0)) {
          FUN_0c9ab314(iVar9,*(int *)(iVar9 + 0x30),0);
        }
        FUN_0c9ab658(iVar8,param_3,iVar9,param_4);
      }
    }
  }
  return;
}


