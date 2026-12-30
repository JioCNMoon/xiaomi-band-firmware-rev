// FUN_0c4e0582 @ 0xc4e0582  (thumb)

void FUN_0c4e0582(undefined1 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  
  puVar3 = *(undefined2 **)(param_2 + 0xb00);
  if (puVar3 != (undefined2 *)0x0) {
    puVar4 = param_1 + 0x4c;
    switch(*param_1) {
    case 4:
      FUN_0c4e54c0(puVar4,*(undefined1 *)(puVar3 + 0x96c));
      FUN_0c4e54b0(puVar4,1);
      FUN_0c4e5490(puVar4,puVar3 + 0x96c);
      FUN_0c4e54a0(puVar4,(int)puVar3 + 0x12d9);
      FUN_0c4e5458(puVar4,*(undefined4 *)(puVar3 + 0x98c));
      FUN_0c4e54d0(puVar4,0);
      param_1[0x60] = *(undefined1 *)(puVar3 + 0x98e);
      return;
    default:
      goto LAB_0c4e0636;
    case 0xd:
      FUN_0c4e54c0(puVar4,*puVar3);
      FUN_0c4e54b0(puVar4,4);
      puVar5 = puVar3 + 1;
      FUN_0c4e5490(puVar4,puVar3);
      FUN_0c4e54a0(puVar4,puVar5);
      FUN_0c4e5458(puVar4,*(undefined4 *)(puVar3 + 0x322));
      puVar2 = param_1 + 0x70;
      FUN_0c4e54a0(puVar4,puVar3 + 2);
      FUN_0c4e54d0(puVar4,2);
      FUN_0c4e54c0(puVar2,*puVar3);
      FUN_0c4e54b0(puVar2,4);
      FUN_0c4e5490(puVar2,puVar3);
      FUN_0c4e54a0(puVar2,puVar5);
      uVar1 = *(undefined4 *)(puVar3 + 0x322);
      break;
    case 0xe:
      FUN_0c4e54c0(puVar4,puVar3[0x324]);
      FUN_0c4e54b0(puVar4,4);
      puVar5 = puVar3 + 0x325;
      FUN_0c4e5490(puVar4,puVar3 + 0x324);
      FUN_0c4e54a0(puVar4,puVar5);
      FUN_0c4e5458(puVar4,*(undefined4 *)(puVar3 + 0x646));
      puVar2 = param_1 + 0x70;
      FUN_0c4e54a0(puVar4,puVar3 + 0x326);
      FUN_0c4e54d0(puVar4,0);
      FUN_0c4e54c0(puVar2,puVar3[0x324]);
      FUN_0c4e54b0(puVar2,4);
      FUN_0c4e5490(puVar2,puVar3 + 0x324);
      FUN_0c4e54a0(puVar2,puVar5);
      uVar1 = *(undefined4 *)(puVar3 + 0x646);
      break;
    case 0xf:
      FUN_0c4e54c0(puVar4,puVar3[0x648]);
      FUN_0c4e54b0(puVar4,4);
      puVar5 = puVar3 + 0x649;
      FUN_0c4e5490(puVar4,puVar3 + 0x648);
      FUN_0c4e54a0(puVar4,puVar5);
      FUN_0c4e5458(puVar4,*(undefined4 *)(puVar3 + 0x96a));
      puVar2 = param_1 + 0x70;
      FUN_0c4e54a0(puVar4,puVar3 + 0x64a);
      FUN_0c4e54d0(puVar4,2);
      FUN_0c4e54c0(puVar2,puVar3[0x648]);
      FUN_0c4e54b0(puVar2,4);
      FUN_0c4e5490(puVar2,puVar3 + 0x648);
      FUN_0c4e54a0(puVar2,puVar5);
      uVar1 = *(undefined4 *)(puVar3 + 0x96a);
    }
    param_1 = param_1 + 0x70;
    FUN_0c4e5458(param_1,uVar1);
    FUN_0c4e54a0(param_1,puVar5);
    FUN_0c4e54d0(param_1,2);
  }
LAB_0c4e0636:
  return;
}


