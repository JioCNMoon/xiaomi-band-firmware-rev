// FUN_0c658cc4 @ 0xc658cc4  (thumb)

void FUN_0c658cc4(void)

{
  char cVar1;
  
  cVar1 = func_0x0c597408();
  if (cVar1 == '\x01') {
    (**(code **)(*(int *)(iRam20106c54 + 8) + 0x10))
              (*(int *)(iRam20106c54 + 8),0,iRam20106c54 + 0x5c,0,0);
    return;
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\0') {
      (**(code **)(*(int *)(iRam20106c54 + 8) + 0x10))
                (*(int *)(iRam20106c54 + 8),0,iRam20106c54 + 0x5c,1,0);
    }
    return;
  }
  (**(code **)(*(int *)(iRam20106c54 + 8) + 0x10))
            (*(int *)(iRam20106c54 + 8),0,iRam20106c54 + 0x5c,2,0);
  return;
}


