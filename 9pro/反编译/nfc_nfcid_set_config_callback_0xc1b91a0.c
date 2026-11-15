// nfc_nfcid_set_config_callback @ 0xc1b91a0  (thumb)

undefined4 nfc_nfcid_set_config_callback(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  iVar6 = *(int *)(param_1 + 8);
  if ((iVar6 == 0) || (param_2 == (undefined4 *)0x0)) {
LAB_0c1b9276:
    return 0;
  }
  switch(*(undefined4 *)(param_1 + 0x9c)) {
  case 10:
  case 0xb:
  case 0xc:
    uVar9 = func_0x0c18c7c4();
    uVar8 = func_0x0c486028(param_2[4]);
    uVar7 = func_0x0c486028(param_2[3]);
    uVar10 = func_0x0c486028(param_2[2]);
    uVar11 = func_0x0c486a24(*param_2,param_2[1],1000,0);
    uVar3 = 0x2c67c82f;
    goto code_r0x0c1b9234;
  case 0xd:
  case 0xe:
  case 0x1d:
    uVar9 = func_0x0c18c7c4();
    uVar10 = func_0x0c486028(param_2[3]);
    uVar7 = func_0x0c486028(param_2[2]);
    uVar8 = func_0x0c486a24(*param_2,param_2[1],1000,0);
    uVar3 = func_0x0c06a0ec(iVar6,0x2c67c843,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar8,uVar7,
                            uVar10);
    break;
  case 0xf:
    uVar9 = func_0x0c18c7c4();
    uVar3 = param_2[6];
    uVar4 = param_2[5];
    uVar5 = param_2[4];
    uVar12 = param_2[3];
    uVar13 = param_2[2];
    uVar10 = func_0x0c486a24(*param_2,param_2[1],1000,0);
    uVar3 = func_0x0c06a0ec(iVar6,0x2c67c854,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar10,
                            uVar13,uVar12,uVar5,uVar4,uVar3);
    break;
  case 0x10:
    uVar9 = func_0x0c18c7c4();
    uVar8 = func_0x0c486028(param_2[4]);
    uVar7 = func_0x0c486028(param_2[3]);
    uVar10 = func_0x0c486028(param_2[2]);
    uVar11 = func_0x0c486a24(*param_2,param_2[1],1000,0);
    uVar3 = 0x2c67c8e8;
code_r0x0c1b9234:
    uVar3 = func_0x0c06a0ec(iVar6,uVar3,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar11,uVar10,
                            uVar7,uVar8);
    break;
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x1a:
  case 0x1b:
  case 0x1f:
  case 0x20:
    uVar9 = func_0x0c18c7c4();
    uVar1 = (uint)*(ushort *)((int)param_2 + 0x16);
    uVar2 = (uint)*(ushort *)(param_2 + 5);
    uVar3 = param_2[4];
    uVar13 = 0;
    uVar4 = param_2[3];
    uVar14 = 0;
    uVar15 = 0;
    uVar5 = param_2[2];
    uVar12 = 0;
    uVar10 = func_0x0c486a24(*param_2,param_2[1],1000,0);
    uVar3 = func_0x0c06a0ec(iVar6,0x2c67c873,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar10,uVar5
                            ,uVar4,uVar12,uVar13,uVar3,uVar2,uVar1,uVar14,uVar15);
    break;
  case 0x15:
    func_0x0c486028(param_2[0xe]);
    func_0x0c486028(param_2[0xd]);
    func_0x0c486028(param_2[0xc]);
    func_0x0c486028(param_2[10]);
    func_0x0c486028(param_2[9]);
    func_0x0c486028(param_2[8]);
    uVar9 = func_0x0c486028(param_2[7]);
    uVar10 = func_0x0c486028(param_2[6]);
    uVar7 = func_0x0c486028(param_2[5]);
    uVar8 = func_0x0c486028(param_2[4]);
    uVar11 = func_0x0c486a24(*param_2,param_2[1],1000,0);
    uVar3 = func_0x0c06a0ec(iVar6,0x2c67c89e,param_2[2],param_2[3],uVar11,uVar8,uVar7,uVar10,uVar9);
    break;
  case 0x16:
    uVar9 = func_0x0c486a24(*param_2,param_2[1],1000,0);
    uVar3 = func_0x0c06a0ec(iVar6,0x2c67c05a,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),param_2 + 2)
    ;
    break;
  case 0x17:
  case 0x18:
    uVar9 = func_0x0c18c7c4();
    uVar10 = func_0x0c486028(param_2[2]);
    uVar7 = func_0x0c486a24(*param_2,param_2[1],1000,0);
    uVar3 = func_0x0c06a0ec(iVar6,0x2c67c8cb,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar7,uVar10
                           );
    break;
  case 0x19:
    uVar9 = func_0x0c486a24(*param_2,param_2[1],1000,0);
    uVar3 = param_2[3];
    uVar10 = func_0x0c486028(param_2[2]);
    uVar3 = func_0x0c06a0ec(iVar6,0x2c67c8d9,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar10,uVar3
                           );
    break;
  case 0x1c:
    uVar9 = func_0x0c18c7c4();
    uVar1 = (uint)*(byte *)(param_2 + 2);
    uVar10 = func_0x0c486a24(*param_2,param_2[1],1000,0);
    uVar3 = func_0x0c06a0ec(iVar6,0x2c67c8ff,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar10,uVar1
                           );
    break;
  default:
    goto LAB_0c1b9276;
  }
  return uVar3;
}


