//  @ 0xc3149d4  (thumb)

void FUN_0c3149d4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  
  uVar9 = subscribeBaromteter(*param_3);
  iVar8 = (int)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  if ((iVar1 == 0) || (iVar6 = iVar1 + (uint)*(byte *)(param_3 + 1) * 4, *(int *)(iVar6 + 8) == 0))
  goto LAB_0c314a0e;
  *(undefined4 *)(iVar6 + 8) = 0;
  switch(iVar8) {
  case 1:
    bVar4 = *(byte *)(iVar1 + 0x120) & 0xbf;
    goto code_r0x0c314a22;
  case 2:
    bVar4 = *(byte *)(iVar1 + 0x120) & 0x7f;
code_r0x0c314a22:
    *(byte *)(iVar1 + 0x120) = bVar4;
    FUN_0c314450(iVar1);
    break;
  case 3:
    func_0x0c4285b4(iVar1,0,2,1,0);
    break;
  case 4:
    FUN_0c3147dc(iVar1,1,2);
    break;
  default:
    if (iVar8 == 5) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    FUN_0c314288(iVar1,uVar3,1);
    break;
  case 7:
    FUN_0c30e8f0(iVar1);
    break;
  case 8:
    iVar8 = 0;
    for (piVar7 = *(int **)(*piRam200d4e84 + 0x10); piVar7 != (int *)0x0; piVar7 = (int *)piVar7[-2]
        ) {
      if ((((iVar1 == *piVar7) && ((char)piVar7[3] == '\x01')) &&
          ((int)((uint)*(byte *)((int)piVar7 + 0x29) << 0x1e) < 0)) &&
         (((char)piVar7[0xb] == '\0' && ((byte *)piVar7[0xc] != (byte *)0x0)))) {
        if (*(char *)((int)piVar7 + 0x2f) == '\0') {
          cVar5 = *(char *)((int)piVar7 + 0x2e) + '\x01';
        }
        else {
          *(undefined1 *)((int)piVar7 + 0x2f) = 0;
          cVar5 = '\0';
        }
        *(char *)((int)piVar7 + 0x2e) = cVar5;
        if (*(short *)((int)piVar7 + 10) != -1) {
          *(undefined1 *)((int)piVar7 + 0x2e) = 0;
        }
        if (*(byte *)((int)piVar7 + 0x2e) < *(byte *)piVar7[0xc]) {
          iVar8 = iVar8 + 1;
        }
        else {
          puVar2 = (undefined2 *)func_0x0c071170(10);
          *puVar2 = (short)piVar7[2];
          puVar2[1] = *(undefined2 *)(piVar7[0xc] + 2);
          puVar2[2] = *(undefined2 *)(piVar7[0xc] + 4);
          puVar2[3] = *(undefined2 *)(piVar7[0xc] + 6);
          puVar2[4] = *(undefined2 *)(piVar7[0xc] + 8);
          uVar3 = FUN_0c310e10(puVar2,piVar7,0x89a00803);
          FUN_0c312aa4(iVar1,uVar3);
          *(undefined1 *)((int)piVar7 + 0x2e) = 0;
        }
      }
    }
    if (iVar8 != 0) {
      func_0x0c46a630(iVar1,1000,0,8,3);
    }
  }
LAB_0c314a0e:
  func_0x0c070790(param_3);
  return;
}


