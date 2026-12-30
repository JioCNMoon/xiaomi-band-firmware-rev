// FUN_0c12dd48 @ 0xc12dd48  (thumb)

uint FUN_0c12dd48(int param_1,int param_2,int param_3,char *param_4)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uVar8;
  
  uVar5 = *(uint *)(param_1 + 0x168);
  if (uVar5 < 0x10000002) {
    if (0xffffffe < uVar5 - 1) {
      return uVar5;
    }
  }
  else if (uVar5 == 0xffffffff) {
    return 0xffffffff;
  }
  uVar5 = *(uint *)(param_1 + 0x40);
  iVar3 = *(int *)(param_1 + 0x44);
  if ((iVar3 == -1 && uVar5 == 0xffffffff) ||
     (iVar1 = *(int *)(param_1 + 0x54), bVar7 = *(uint *)(param_1 + 0x50) < uVar5,
     (int)((iVar1 - iVar3) - (uint)bVar7) < 0 !=
     (SBORROW4(iVar1,iVar3) != SBORROW4(iVar1 - iVar3,(uint)bVar7)))) {
    if (*(char *)(param_1 + 0xc) != '\x02') {
      if (*(char *)(param_1 + 0xc) == '\x04') {
        uVar6 = 0;
        iVar3 = *(int *)(param_1 + 0x24);
        for (; param_3 != 0; param_3 = param_3 - uVar5) {
          iVar1 = *(int *)(iVar3 + 0x44);
          switch(*(undefined1 *)(iVar3 + 0x40)) {
          case 0:
          case 4:
            *(undefined1 *)(iVar3 + 0x40) = 5;
            *(undefined4 *)(iVar3 + 0x48) = 2;
            *(undefined4 *)(iVar3 + 0x4c) = 0;
            *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(iVar3 + 8);
          default:
LAB_0c12dde8:
            uVar5 = 0;
            break;
          case 5:
            uVar5 = FUN_0c126206(iVar3 + 0x40,param_2,param_3,0x2c65575b,4,0x2c62996e,0);
            if (uVar5 == 0) {
              uVar2 = 6;
code_r0x0c12de0e:
              *(undefined1 *)(iVar3 + 0x40) = uVar2;
              *(int *)(iVar3 + 0x44) = iVar1;
code_r0x0c12de16:
              *(undefined8 *)(iVar3 + 0x48) = 0;
            }
            break;
          case 6:
            if (iVar1 == 0) {
              uVar8 = 4;
              uVar4 = 0x2c6e72fa;
            }
            else {
              uVar8 = 2;
              uVar4 = 0x2c77f9e2;
            }
            uVar5 = FUN_0c126206(iVar3 + 0x40,param_2,param_3,iVar3 + 0x10,0x28,uVar4,uVar8);
            if (uVar5 == 0) {
              uVar2 = 7;
              goto code_r0x0c12de0e;
            }
            break;
          case 7:
            if (iVar1 == 0) {
              *(undefined8 *)(iVar3 + 0x48) = 0;
              *(undefined1 *)(iVar3 + 0x40) = 8;
              *(undefined4 *)(iVar3 + 0x44) = 0;
              goto LAB_0c12dde8;
            }
            uVar5 = FUN_0c12db08(iVar1,param_2,param_3,param_4);
            if (uVar5 < 0x10000002) {
              if (0xfffffff < uVar5) {
                if (uVar6 == 0) goto code_r0x0c12de9c;
                goto LAB_0c12de90;
              }
              if (uVar5 == 0) {
                uVar4 = *(undefined4 *)(iVar1 + 8);
                *(undefined1 *)(iVar3 + 0x40) = 5;
                *(undefined4 *)(iVar3 + 0x44) = uVar4;
                goto code_r0x0c12de16;
              }
            }
            else if (0xfffffffd < uVar5) {
              if (uVar6 == 0) {
                uVar6 = uVar5;
              }
              goto LAB_0c12de90;
            }
            break;
          case 8:
            goto LAB_0c12de90;
          }
          uVar6 = uVar6 + uVar5;
          param_2 = param_2 + uVar5;
        }
      }
      else {
LAB_0c12dece:
        uVar5 = *(uint *)(param_1 + 0x18);
        if (uVar5 == 0) goto LAB_0c12def4;
        if (-1 < *(int *)(param_1 + 0x10) << 0x1d) {
          if (*param_4 != '\0') {
            return 0xfffffffe;
          }
          *param_4 = '\x01';
        }
        uVar6 = (**(code **)(param_1 + 0x18))(param_2,1,param_3,*(undefined4 *)(param_1 + 0x24));
      }
LAB_0c12de90:
      uVar5 = uVar6;
      if (uVar5 == 0xfffffffe) {
        return 0xfffffffe;
      }
      if ((uVar5 != 0xffffffff) && (uVar5 != 0)) {
code_r0x0c12de9c:
        if (1 < uVar5 + 0xf0000000) {
          uVar6 = *(uint *)(param_1 + 0x50);
          *(uint *)(param_1 + 0x50) = uVar6 + uVar5;
          *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + (uint)CARRY4(uVar6,uVar5);
        }
      }
      goto LAB_0c12def4;
    }
    if ((*(int *)(param_1 + 0x28) == 0) ||
       (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x28) + 0x6e) << 0x1f))) goto LAB_0c12dece;
  }
  uVar5 = 0;
LAB_0c12def4:
  *(uint *)(param_1 + 0x168) = uVar5;
  return uVar5;
}


