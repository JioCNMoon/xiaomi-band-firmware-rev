// watch_reboot @ 0xc1b94a0  (thumb)

void watch_reboot(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  if ((puRam200befb0 != (undefined4 *)0x0) && (param_2 != (undefined4 *)0x0)) {
    uVar2 = (**(code **)(*param_1 + 0x1c))();
    puVar1 = puRam200befb0;
    switch(uVar2) {
    case 4:
      uVar6 = func_0x0c486a24(*param_2,param_2[1],1000,0);
      func_0x0c4684d8(param_2[2],param_2[3],param_2[4],*puRam200befb0,puRam200befb0,(int)uVar6,
                      (int)((ulonglong)uVar6 >> 0x20));
      break;
    case 5:
      uVar6 = func_0x0c486a24(*param_2,param_2[1],1000,0);
      func_0x0c4680b0(param_2[2],param_2[3],param_2[4],*puRam200befb0,puRam200befb0,(int)uVar6,
                      (int)((ulonglong)uVar6 >> 0x20));
      break;
    case 9:
      uVar6 = func_0x0c486a24(*param_2,param_2[1],1000,0);
      func_0x0c468464(*puRam200befb0,puRam200befb0,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),
                      param_2[4],param_2 + 2);
      break;
    case 10:
      uVar6 = func_0x0c486a24(*param_2,param_2[1],1000,0);
      func_0x0c4683f0(*puRam200befb0,puRam200befb0,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),
                      param_2[4],param_2 + 2);
      break;
    case 0xc:
      uVar6 = func_0x0c18c7c4();
      uVar14 = 0;
      uVar15 = 0;
      uVar12 = 0;
      uVar13 = 0;
      uVar10 = 0;
      uVar11 = 0;
      uVar8 = 0;
      uVar9 = 0;
      uVar2 = 0;
      uVar7 = 0;
      uVar3 = func_0x0c486028(param_2[6]);
      uVar4 = func_0x0c486028(param_2[5]);
      uVar5 = func_0x0c486028(param_2[4]);
      func_0x0c467d28(*puVar1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                      (int)((ulonglong)uVar6 >> 0x20),uVar5,uVar4,uVar3,uVar2,uVar7,uVar8,uVar9,
                      uVar10,uVar11,uVar12,uVar13,uVar14,uVar15);
      break;
    case 0xf:
      uVar6 = func_0x0c486a24(*param_2,param_2[1],1000,0);
      func_0x0c467c0c(param_2[2],*puRam200befb0,puRam200befb0,(int)uVar6,
                      (int)((ulonglong)uVar6 >> 0x20));
      break;
    case 0x11:
      uVar6 = func_0x0c486a24(*param_2,param_2[1],1000,0);
      func_0x0c46837c(*puRam200befb0,puRam200befb0,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),
                      param_2[4],param_2 + 2);
      break;
    case 0x12:
      uVar6 = func_0x0c486a24(*param_2,param_2[1],1000,0);
      func_0x0c46830c(*puRam200befb0,puRam200befb0,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),
                      param_2 + 2);
      break;
    case 0x13:
      uVar6 = func_0x0c486a24(*param_2,param_2[1],1000,0);
      func_0x0c468298(*puRam200befb0,puRam200befb0,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),
                      param_2[4],param_2 + 2);
      break;
    case 0x14:
      uVar6 = func_0x0c486a24(*param_2,param_2[1],1000,0);
      func_0x0c467b78(*puRam200befb0,puRam200befb0,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),
                      (uint)(0.0 < (float)param_2[2]) * (int)(float)param_2[2]);
    }
  }
  return;
}


