// activities_unsubscribe_uorb_node @ 0xc0ef638  (thumb)

void activities_unsubscribe_uorb_node(undefined4 param_1)

{
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  code *unaff_r8;
  
  do {
    (*unaff_r8)(param_1);
    do {
      unaff_r5 = *(int *)(unaff_r5 + 4);
      if (unaff_r5 == unaff_r6) {
        return;
      }
    } while ((*(int *)(unaff_r5 + 8) == 0) ||
            (unaff_r8 = *(code **)(*(int *)(unaff_r5 + 8) + 0x68), unaff_r8 == (code *)0x0));
    param_1 = *unaff_r4;
  } while( true );
}


