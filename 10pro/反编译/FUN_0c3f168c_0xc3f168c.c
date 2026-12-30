// FUN_0c3f168c @ 0xc3f168c  (thumb)

undefined4 FUN_0c3f168c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = *(int *)(param_1 + 0x98);
  if ((iVar2 == 0) || (param_2 == (undefined4 *)0x0)) {
    FUN_0c130d20(3,0x2cb83e60,0x2cb83f78,0x2cb83e50);
    uVar1 = 0xffffffff;
  }
  else {
    switch(*(undefined4 *)(param_1 + 0x9c)) {
    case 10:
    case 0xb:
    case 0xc:
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(0,&uStack_38);
      FUN_0c67ddfc(param_2[4]);
      FUN_0c67ddfc(param_2[3]);
      FUN_0c67ddfc(param_2[2]);
      FUN_0c67e7f8(*param_2,param_2[1],1000,0);
      uVar1 = FUN_0c12a8bc(iVar2,299,0x2cb83ff0);
      break;
    case 0xd:
    case 0xe:
    case 0x1d:
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(0,&uStack_38);
      FUN_0c67ddfc(param_2[3]);
      FUN_0c67ddfc(param_2[2]);
      FUN_0c67e7f8(*param_2,param_2[1],1000,0);
      uVar1 = FUN_0c12a8bc(iVar2,299,0x2cb84004);
      return uVar1;
    case 0xf:
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(0,&uStack_38);
      FUN_0c67e7f8(*param_2,param_2[1],1000,0);
      uVar1 = FUN_0c12a8bc(iVar2,299,0x2cb84018);
      break;
    case 0x10:
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(0,&uStack_38);
      FUN_0c67ddfc(param_2[4]);
      FUN_0c67ddfc(param_2[3]);
      FUN_0c67ddfc(param_2[2]);
      uVar1 = FUN_0c12a8bc(iVar2,299,0x2cb840b4);
      break;
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x1a:
    case 0x1b:
    case 0x1f:
    case 0x20:
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(0,&uStack_38);
      FUN_0c67e7f8(*param_2,param_2[1],1000,0);
      uVar1 = FUN_0c12a8bc(iVar2,299,0x2cb84038);
      break;
    case 0x15:
      FUN_0c67ddfc(param_2[0xe]);
      FUN_0c67ddfc(param_2[0xd]);
      FUN_0c67ddfc(param_2[0xc]);
      FUN_0c67ddfc(param_2[10]);
      FUN_0c67ddfc(param_2[9]);
      FUN_0c67ddfc(param_2[8]);
      FUN_0c67ddfc(param_2[7]);
      FUN_0c67ddfc(param_2[6]);
      FUN_0c67ddfc(param_2[5]);
      FUN_0c67ddfc(param_2[4]);
      uVar1 = FUN_0c12a8bc(iVar2,299,0x2cb84064);
      break;
    default:
      uVar1 = 0;
      break;
    case 0x17:
    case 0x18:
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(0,&uStack_38);
      FUN_0c67ddfc(param_2[2]);
      uVar1 = FUN_0c12a8bc(iVar2,299,0x2cb84094);
      break;
    case 0x19:
      FUN_0c67ddfc(param_2[2]);
      FUN_0c67e7f8(*param_2,param_2[1],1000,0);
      uVar1 = FUN_0c12a8bc(iVar2,299,0x2cb840a4);
      break;
    case 0x1c:
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(0,&uStack_38);
      FUN_0c67e7f8(*param_2,param_2[1],1000,0);
      uVar1 = FUN_0c12a8bc(iVar2,299,0x2cb840cc);
    }
  }
  return uVar1;
}


