// FUN_0c7ed3cc @ 0xc7ed3cc  (thumb)

void FUN_0c7ed3cc(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  byte bStack_72;
  char cStack_71;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint *apuStack_68 [17];
  
  FUN_0ca4ef40(6,0,0x2cca5378,0x2cc966e4,0x2cde7c1c);
  if (((puRam20112314 != (uint *)0x0) && ((char)puRam20112314[3] != '\0')) &&
     (uVar1 = puRam20112314[1], uVar1 != 0)) {
    iVar7 = *(int *)(param_1 + 4);
    puVar5 = *(uint **)(param_1 + 8);
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    bStack_72 = 0;
    cStack_71 = '\0';
    (**(code **)(uVar1 + 0xe4))(uVar1,puVar5,0xb,&bStack_72);
    (**(code **)(puRam20112314[1] + 0xe4))(puRam20112314[1],puVar5,0x1c,&cStack_71);
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 - 0x42U < 2) {
      apuStack_68[0] = (uint *)0x0;
      if (((puRam20112314 != (uint *)0x0) && (uVar1 = puRam20112314[1], uVar1 != 0)) &&
         ((**(code **)(uVar1 + 0xd8))(uVar1,iVar3,apuStack_68), puVar5 = apuStack_68[0],
         apuStack_68[0] != (uint *)0x0)) {
        uVar6 = FUN_0c7a0e3c(apuStack_68[0],iVar3,9);
        uStack_6c = uVar6;
        func_0x0c596e18(apuStack_68,0,0x40);
        uStack_70 = 0;
        (**(code **)(puRam20112314[1] + 0xec))(puRam20112314[1],puVar5,iVar3,4,&uStack_70);
        FUN_0c7a1344(uStack_70,apuStack_68,0x40);
        FUN_0c5f77bc(iVar7,uVar6);
        FUN_0c5f78b4(iVar7,apuStack_68);
        FUN_0ca4ef40(6,0,0x2cca53a8,0x2cc966e4,0x2cde7c1c);
      }
    }
    else {
      if ((uint *)(uint)bStack_72 == (uint *)0x0) {
        if (cStack_71 != '\0') {
          if (puRam20112314 == (uint *)0x0) {
            return;
          }
          uVar1 = puRam20112314[1];
          if (uVar1 == 0) {
            return;
          }
          apuStack_68[0] = (uint *)(uint)bStack_72;
          (**(code **)(uVar1 + 0xd8))(uVar1,0x1c,apuStack_68);
          puVar5 = apuStack_68[0];
        }
      }
      else {
        apuStack_68[0] = (uint *)0x0;
        if (puRam20112314 == (uint *)0x0) {
          return;
        }
        uVar1 = puRam20112314[1];
        if (uVar1 == 0) {
          return;
        }
        (**(code **)(uVar1 + 0xd8))(uVar1,0xb,apuStack_68);
        puVar5 = apuStack_68[0];
      }
      if ((puVar5 != (uint *)0x0) && (*puVar5 < 0x54)) {
        switch(*puVar2) {
        case 6:
          uVar6 = FUN_0ca41974(0x2cc94e84);
          break;
        case 7:
          uVar6 = FUN_0ca41974(0x2cc90730);
          break;
        case 8:
          uVar6 = FUN_0ca41974(0x2cc90468);
          break;
        default:
          uVar6 = 0;
          break;
        case 10:
          uVar6 = FUN_0ca41974(0x2cc94adc);
          break;
        case 0xb:
          uVar6 = FUN_0ca41974(0x2cca5164);
          break;
        case 0x1c:
          uVar6 = FUN_0ca41974(0x2cca514c);
        }
        apuStack_68[0] = (uint *)0x0;
        puVar4 = puRam20112314;
        if ((puRam20112314 != (uint *)0x0) &&
           (puVar4 = (uint *)puRam20112314[1], puVar4 != (uint *)0x0)) {
          (*(code *)puVar4[0x37])(puVar4,puVar5,apuStack_68);
          puVar4 = apuStack_68[0];
        }
        FUN_0c5f77bc(iVar7,uVar6);
        FUN_0c5f78b4(iVar7,puVar4);
        FUN_0ca4ef40(6,0,0x2cca53d4,0x2cc966e4,0x2cde7c1c);
      }
    }
  }
  return;
}


