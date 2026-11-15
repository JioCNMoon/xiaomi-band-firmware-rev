//  @ 0xc1b9674  (thumb)

undefined4 FUN_0c1b9674(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  iVar2 = *(int *)(param_1 + 0x98);
  if ((iVar2 == 0) || (param_2 == (undefined4 *)0x0)) {
    return 0xffffffff;
  }
  switch(*(undefined4 *)(param_1 + 0x9c)) {
  case 10:
  case 0xb:
  case 0xc:
    func_0x0c18c7c4();
    func_0x0c486028(param_2[4]);
    func_0x0c486028(param_2[3]);
    func_0x0c486028(param_2[2]);
    func_0x0c486a24(*param_2,param_2[1],1000,0);
    uVar1 = 0x2c67c82f;
    goto code_r0x0c1b970a;
  case 0xd:
  case 0xe:
  case 0x1d:
    func_0x0c18c7c4();
    func_0x0c486028(param_2[3]);
    func_0x0c486028(param_2[2]);
    func_0x0c486a24(*param_2,param_2[1],1000,0);
    uVar1 = func_0x0c068350(iVar2,299,0x2c67c843);
    break;
  case 0xf:
    func_0x0c18c7c4();
    func_0x0c486a24(*param_2,param_2[1],1000,0);
    uVar1 = func_0x0c068350(iVar2,299,0x2c67c854);
    break;
  case 0x10:
    func_0x0c18c7c4();
    func_0x0c486028(param_2[4]);
    func_0x0c486028(param_2[3]);
    func_0x0c486028(param_2[2]);
    uVar1 = 0x2c67c8e8;
code_r0x0c1b970a:
    uVar1 = func_0x0c068350(iVar2,299,uVar1);
    break;
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x1a:
  case 0x1b:
  case 0x1f:
  case 0x20:
    func_0x0c18c7c4();
    func_0x0c486a24(*param_2,param_2[1],1000,0);
    uVar1 = func_0x0c068350(iVar2,299,0x2c67c873);
    break;
  case 0x15:
    func_0x0c486028(param_2[0xe]);
    func_0x0c486028(param_2[0xd]);
    func_0x0c486028(param_2[0xc]);
    func_0x0c486028(param_2[10]);
    func_0x0c486028(param_2[9]);
    uVar6 = func_0x0c486028(param_2[8]);
    uVar7 = func_0x0c486028(param_2[7]);
    uVar3 = func_0x0c486028(param_2[6]);
    uVar4 = func_0x0c486028(param_2[5]);
    uVar5 = func_0x0c486028(param_2[4]);
    uVar1 = func_0x0c068350(iVar2,299,0x2c67c89e,param_2[3],param_2[2],param_2[3],*param_2,
                            param_2[1],uVar5,uVar4,uVar3,uVar7,uVar6);
    break;
  case 0x16:
    func_0x0c486a24(*param_2,param_2[1],1000,0);
    uVar1 = func_0x0c068350(iVar2,299,0x2c67c05a);
    break;
  case 0x17:
  case 0x18:
    uVar6 = func_0x0c18c7c4();
    uVar7 = func_0x0c486028(param_2[2]);
    uVar1 = func_0x0c068350(iVar2,299,0x2c67c8cb,param_2[1],uVar6,*param_2,param_2[1],uVar7);
    break;
  case 0x19:
    func_0x0c486028(param_2[2]);
    func_0x0c486a24(*param_2,param_2[1],1000,0);
    uVar1 = func_0x0c068350(iVar2,299,0x2c67c8d9);
    break;
  case 0x1c:
    func_0x0c18c7c4();
    func_0x0c486a24(*param_2,param_2[1],1000,0);
    uVar1 = func_0x0c068350(iVar2,299,0x2c67c8ff);
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}


